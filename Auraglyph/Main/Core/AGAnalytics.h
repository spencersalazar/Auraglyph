//
//  AGAnalytics.h
//  Auragraph
//
//  Created by Spencer Salazar on 11/3/16.
//  Copyright © 2016 Spencer Salazar. All rights reserved.
//

#ifndef AGAnalytics_h
#define AGAnalytics_h

#include <string>
#include "AGDocument.h"

class AGAnalytics
{
public:
    static AGAnalytics &instance();
    
    virtual ~AGAnalytics() { }
    
    /* event logging */
    virtual void eventAppLaunch() { }
    
    virtual void eventNodeMode() { }
    virtual void eventFreedrawMode() { }
    virtual void eventSave() { }
    virtual void eventTrainer() { }
    virtual void eventDeleteNode(const std::string &type) { }
    
    virtual void eventDrawNodeCircle() { }
    virtual void eventDrawNodeSquare() { }
    virtual void eventDrawNodeTriangleUp() { }
    virtual void eventDrawNodeTriangleDown() { }
    virtual void eventDrawNodeUnrecognized() { }
    
    virtual void eventCreateNode(AGDocument::Node::Class _class, const std::string &type) { }
    
    virtual void eventDrawFreedraw() { }
    
    virtual void eventMoveNode(const std::string &type) { }
    virtual void eventConnectNode(const std::string &srcType, const std::string &dstType) { }
    virtual void eventOpenNodeEditor(const std::string &type) { }
    virtual void eventEditNodeParamSlider(const std::string &type, const std::string &param) { }
    virtual void eventEditNodeParamDrawOpen(const std::string &type, const std::string &param) { }
    virtual void eventEditNodeParamDrawAccept(const std::string &type, const std::string &param) { }
    virtual void eventEditNodeParamDrawDiscard(const std::string &type, const std::string &param) { }
    
    virtual void eventDrawNumeral(int num) { }
    virtual void eventDrawNumeralUnrecognized() { }
};

#endif /* AGAnalytics_hpp */
