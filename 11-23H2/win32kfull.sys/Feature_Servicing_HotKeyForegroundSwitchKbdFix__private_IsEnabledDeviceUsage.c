/*
 * XREFs of Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxReportHotKey@@YAXPEBUtagHOTKEY@@_NPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     xxxNextWindow
 *     zzzReattachThreads
 * Callees:
 *     Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledFallback
 */

__int64 Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_featureState,
             3);
  }
}
