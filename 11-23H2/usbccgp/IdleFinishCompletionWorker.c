/*
 * XREFs of IdleFinishCompletionWorker @ 0x1C00077C0
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E40 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001565C (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0016130 (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C00043C0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00068C0 (WPP_RECORDER_SF_qLL.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0008A30 (CompleteAllFunctionIdleIrps.c)
 */

void __fastcall IdleFinishCompletionWorker(__int64 a1, __int64 a2)
{
  void *v3; // rbp
  KIRQL v5; // r14
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]

  v3 = *(void **)(a2 + 16);
  if ( !*(_BYTE *)(a1 + 1370) || *(_DWORD *)(a1 + 576) == 2 )
    CompleteAllFunctionIdleIrps(a1, *(unsigned int *)(a2 + 8));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 0;
    v6 = *(_DWORD *)(a1 + 688);
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1376),
      4u,
      7u,
      0x37u,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a1 + 32),
      v6,
      v7);
  }
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 0;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  ExFreePoolWithTag((PVOID)a2, 0x43627355u);
  KeSetEvent((PRKEVENT)(a1 + 960), 0, 0);
  UsbcReleaseRemoveLock(a1, (__int64)v3);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v3, 0x20u);
}
