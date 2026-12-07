/*
 * XREFs of ??0PoWin32CalloutDeadlockTracker@@QEAA@W4_POPWIN32CALLOUT_WATCHDOG_STATE_INDEX@@@Z
 * Callers:
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     QueuePowerRequest
 *     RIMCloseDev
 *     SendWinlogonPowerMessageWorker
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

int *__fastcall PoWin32CalloutDeadlockTracker::PoWin32CalloutDeadlockTracker(signed int *a1, unsigned int a2)
{
  __int64 v4; // rdi
  signed int v5; // r8d

  v4 = SGDGetUserSessionState(a1);
  v5 = a2 < 5 ? a2 : 0;
  *a1 = v5;
  if ( *(_DWORD *)(v4 + 4LL * v5 + 2904) == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 902);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 4LL * *a1 + 2904));
  return a1;
}
