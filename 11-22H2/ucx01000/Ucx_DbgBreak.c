/*
 * XREFs of Ucx_DbgBreak @ 0x1C0013234
 * Callers:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 * Callees:
 *     WPP_RECORDER_SF_s @ 0x1C00144FC (WPP_RECORDER_SF_s.c)
 */

char __fastcall Ucx_DbgBreak(const char *a1, int a2, int a3, int a4)
{
  char result; // al

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s(WPP_GLOBAL_Control->DeviceExtension, a2, a3, a4);
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    result = DbgPrint("Breaking due to: %s\n", a1);
    __debugbreak();
  }
  return result;
}
