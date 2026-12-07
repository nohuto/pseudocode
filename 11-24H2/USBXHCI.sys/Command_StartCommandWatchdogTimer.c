/*
 * XREFs of Command_StartCommandWatchdogTimer
 * Callers:
 *     Command_InternalSendCommand
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Command_StartCommandWatchdogTimer(__int64 a1)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 24),
           -10000000LL);
}
