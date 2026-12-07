/*
 * XREFs of TtmpAcquireSessionById
 * Callers:
 *     TtmiAcquireCurrentSession
 *     TtmNotifyConsoleUserPresent
 *     TtmNotifyLowPowerStateExited
 *     TtmNotifySessionDisplayBurst
 *     TtmNotifySessionDisplayRequiredChange
 *     TtmNotifySessionPowerRequestDeleted
 *     TtmNotifySessionPowerStateChange
 *     TtmNotifySessionTerminalInput
 *     TtmpInsertPowerRequestToSession
 *     TtmpUpdatePowerRequestAttribute
 *     TtmSessionMonitorControl
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogError
 *     TtmIsEnabled
 */

__int64 __fastcall TtmpAcquireSessionById(_QWORD *a1, int a2)
{
  unsigned int v2; // ebx
  struct _KTHREAD *CurrentThread; // rax

  v2 = 0;
  *a1 = 0LL;
  if ( TtmIsEnabled() )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&TtmpSessionLock, 1u);
    if ( TtmpSession && *(_DWORD *)TtmpSession == a2 )
    {
      *a1 = TtmpSession;
    }
    else
    {
      v2 = -1073740715;
      TtmiLogError("TtmpAcquireSessionById", 1697, -1, -1073740715);
      ExReleaseResourceLite(&TtmpSessionLock);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    v2 = -1073741637;
    TtmiLogError("TtmpAcquireSessionById", 1686, -1, -1073741637);
  }
  return v2;
}
