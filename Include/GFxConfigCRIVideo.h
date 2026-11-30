
/**********************************************************************
Filename    :   GFxConfigCRIVideo.h
Content     :   Used to include Addon support in applications
Created     :   Jan 23, 2007
Authors     :   John Webb, FINALZ-27980

Notes       :   This Function Is For CRIWARE, CRIMANA, SOFDEC2 For Video Suooprt

NOTICE    :  CRIWARE Sofdec2 is proprietary commercial software.
             You must acquire a valid license from CRI Middleware before integrating,
             distributing or publishing any software using this backend.

             This backend is deprecated on the main branch and will not receive updates
             once the repository moves to Scaleform 5.0. No compatibility guarantees.

             For projects without valid CRI licensing, the recommended video backend
             is GFxConfigFFMpegVideo.h.

             "choose your verdict wisely", At Least, For My Sake.

History     :
Copyright   :   Copyright 2011 Autodesk, Inc. All Rights reserved.
                     Copyright 2026 Final Game Production Inc. All Rights reserved.

Use of this software is subject to the terms of the Autodesk license
agreement provided at the time of installation or download, or which
otherwise accompanies this software in either electronic or hard copy form.

**************************************************************************/

#define GFX_USE_VIDEO_WIN32
#define GFX_USE_VIDEO_XBOXONE
#define GFX_USE_VIDEO_PS4
//#define GFX_VIDEO_USE_SYSTEM_SOUND
//#define GFX_VIDEO_USE_FMOD
//#define GFX_VIDEO_USE_WWISE
