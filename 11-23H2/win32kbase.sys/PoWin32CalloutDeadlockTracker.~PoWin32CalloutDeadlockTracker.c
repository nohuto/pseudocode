/*
 * XREFs of ??1PoWin32CalloutDeadlockTracker@@QEAA@XZ
 * Callers:
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     QueuePowerRequest
 *     RIMCloseDev
 *     SendWinlogonPowerMessageWorker
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall PoWin32CalloutDeadlockTracker::~PoWin32CalloutDeadlockTracker(PoWin32CalloutDeadlockTracker *this)
{
  __int64 v2; // rbx

  v2 = SGDGetUserSessionState(this);
  if ( !*(_DWORD *)(v2 + 4LL * *(int *)this + 2904) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 907);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 4LL * *(int *)this + 2904));
}
