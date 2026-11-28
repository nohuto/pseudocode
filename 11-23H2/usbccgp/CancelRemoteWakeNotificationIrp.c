/*
 * XREFs of CancelRemoteWakeNotificationIrp @ 0x1C00153C4
 * Callers:
 *     CompletePdoWaitWakeIrp @ 0x1C0002A68 (CompletePdoWaitWakeIrp.c)
 *     DispatchPdoSetPower @ 0x1C00059A0 (DispatchPdoSetPower.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001565C (CompleteAllPdoWaitWakeIrps.c)
 *     WaitWakeCancelComplete @ 0x1C0017090 (WaitWakeCancelComplete.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C00043C0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00067E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0013CF0 (WPP_RECORDER_SF_qqd.c)
 */

void __fastcall CancelRemoteWakeNotificationIrp(_QWORD *a1, _IRP *a2)
{
  __int64 v2; // rbx
  KIRQL v5; // al

  v2 = a1[48];
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( *(_BYTE *)(v2 + 56) )
  {
    *(_QWORD *)(v2 + 48) = a2;
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        a1[49],
        4u,
        3u,
        0x49u,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        a1[28],
        *(_QWORD *)(v2 + 40));
    IoCancelIrp(*(PIRP *)(v2 + 40));
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqd(
        a1[49],
        4u,
        3u,
        0x4Au,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        a2,
        a1[28],
        a2->IoStatus.Status);
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(a1[29], (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1[29] + 200LL), a2, 0x20u);
  }
}
