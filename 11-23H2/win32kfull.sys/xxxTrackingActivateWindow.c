/*
 * XREFs of ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     xxxActiveWindowTracking
 * Callees:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     IsForegroundWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall xxxTrackingActivateWindow(struct tagWND *a1)
{
  bool result; // al

  if ( ((unsigned __int8)gpdwCPUserPreferencesMask & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3709);
  }
  result = IsForegroundWindow((__int64)a1);
  if ( !result )
  {
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) == gpqForeground )
    {
      return anonymous_namespace_::xxxLocalActivateWindow(a1, 0, ~((unsigned int)gpdwCPUserPreferencesMask >> 5) & 2);
    }
    else
    {
      return (unsigned int)xxxSetForegroundWindow2(
                             (__int64)a1,
                             0LL,
                             ~(unsigned __int8)((unsigned int)gpdwCPUserPreferencesMask >> 4) & 4 | 2u) != 0;
    }
  }
  return result;
}
