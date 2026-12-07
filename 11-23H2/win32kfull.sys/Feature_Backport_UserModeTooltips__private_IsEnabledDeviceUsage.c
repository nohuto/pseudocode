/*
 * XREFs of Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxLoadSomeStrings@@YAXXZ
 *     ?xxxOnTrackingWindowDestroyed@@YAXPEAUtagTHREADINFO@@PEAUtagDESKTOP@@@Z
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     ?xxxSetWindowWord@@YAGPEAUtagWND@@HG@Z
 *     _SetDoubleClickTime
 *     PatchThreadWindows
 *     xxxCancelMouseMoveTracking
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxProcessEventMessage
 *     xxxSetWindowLong
 *     xxxTrackMouseMove
 * Callees:
 *     Feature_Backport_UserModeTooltips__private_IsEnabledFallback
 */

__int64 Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Backport_UserModeTooltips__private_featureState & 0x10) != 0 )
  {
    return Feature_Backport_UserModeTooltips__private_featureState & 1;
  }
  else
  {
    return Feature_Backport_UserModeTooltips__private_IsEnabledFallback(
             (unsigned int)Feature_Backport_UserModeTooltips__private_featureState,
             3);
  }
}
