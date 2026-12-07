/*
 * XREFs of PnpRecordBlackbox
 * Callers:
 *     PnpCallAddDevice
 *     PnpCallDriverEntry
 *     PnpDelayedRemoveWorker
 *     PnpDisableAndFreeEventWatchdog
 *     PnpDisableWatchdog
 *     PnpWatchdogFirstChanceCallback
 * Callees:
 *     PnpRecordBlackboxDelayedRemoveWorkerInformation
 *     PnpRecordBlackboxDeviceCompletionQueueInformation
 *     PnpRecordBlackboxPnpEventWorkerInformation
 */

void __fastcall PnpRecordBlackbox(_QWORD *a1, int a2)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  int v4; // edx

  v2 = (unsigned int)(a2 - 1);
  if ( (_DWORD)v2 )
  {
    v3 = (unsigned int)(v2 - 1);
    if ( (_DWORD)v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( (unsigned int)(v4 - 1) >= 2 )
        {
          __fastfail(5u);
        }
      }
      else
      {
        PnpRecordBlackboxDelayedRemoveWorkerInformation(a1);
      }
    }
    else
    {
      PnpRecordBlackboxDeviceCompletionQueueInformation((__int64)a1, v3);
    }
  }
  else
  {
    PnpRecordBlackboxPnpEventWorkerInformation((__int64)a1, v2);
  }
}
