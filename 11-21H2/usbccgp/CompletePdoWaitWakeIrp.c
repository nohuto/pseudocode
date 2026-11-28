/*
 * XREFs of CompletePdoWaitWakeIrp @ 0x1C00029D8
 * Callers:
 *     NotifyPdosOfSurprisePowerOn @ 0x1C001129C (NotifyPdosOfSurprisePowerOn.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015530 (ProcessWakeNotificationWorker.c)
 *     PdoRemoveDevice @ 0x1C002C238 (PdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003E10 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0012CD4 (WPP_RECORDER_SF_qqd.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C00143C4 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C001451C (CheckParentWaitWake.c)
 */

PIRP __fastcall CompletePdoWaitWakeIrp(char *PeekContext, int a2)
{
  __int64 v2; // rsi
  PIRP result; // rax
  int v6; // edx
  _IRP *v7; // rbx

  v2 = *((_QWORD *)PeekContext + 29);
  result = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
  v7 = result;
  if ( result )
  {
    result->IoStatus.Status = a2;
    if ( *(_BYTE *)(v2 + 1362) )
    {
      CancelRemoteWakeNotificationIrp(PeekContext, result);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 4;
        WPP_RECORDER_SF_qqd(
          *(_QWORD *)(v2 + 1368),
          v6,
          3,
          21,
          (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
          (char)result,
          *((_QWORD *)PeekContext + 28),
          a2);
      }
      IofCompleteRequest(v7, 0);
      UsbcReleaseRemoveLock(v2, v7);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v7, 0x20u);
    }
    return (PIRP)CheckParentWaitWake(*((PVOID *)PeekContext + 29));
  }
  return result;
}
