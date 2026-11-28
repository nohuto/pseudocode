/*
 * XREFs of PrepareParentFDOForRemove @ 0x1C0011750
 * Callers:
 *     FdoRemoveDevice @ 0x1C002BE78 (FdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003E10 (UsbcReleaseRemoveLock.c)
 *     CancelFdoIdleIrp @ 0x1C0005270 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 *     CancelParentWaitWakeArg @ 0x1C00142F0 (CancelParentWaitWakeArg.c)
 *     UnregisterCompositeDevice @ 0x1C002AEBC (UnregisterCompositeDevice.c)
 *     FreeFunctionPDOResources @ 0x1C002B524 (FreeFunctionPDOResources.c)
 *     TerminateIdleTimer @ 0x1C002C4D0 (TerminateIdleTimer.c)
 *     USBC_UnregisterWmi @ 0x1C002C73C (USBC_UnregisterWmi.c)
 */

void __fastcall PrepareParentFDOForRemove(__int64 a1, void *a2)
{
  int v2; // esi
  int v5; // edx
  int v6; // eax
  __int64 v7; // rcx
  KIRQL v8; // al
  int v9; // edx
  int *v10; // rcx
  KIRQL v11; // bp
  unsigned int *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rbx
  void (__fastcall *v17)(_QWORD); // rax
  int v18; // [rsp+28h] [rbp-20h]

  v2 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = 7;
  KeCancelTimer((PKTIMER)(a1 + 992));
  TerminateIdleTimer(a1);
  CancelFdoIdleIrp(a1, 1);
  CancelParentWaitWakeArg(a1, (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 392), 1));
  USBC_UnregisterWmi(a1);
  if ( *(_BYTE *)(a1 + 1361) )
    UnregisterCompositeDevice(a1);
  v6 = *(_DWORD *)(a1 + 1228);
  if ( (v6 & 2) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 1248);
    *(_DWORD *)(a1 + 1228) = v6 & 0xFFFFFFFD;
    (*(void (__fastcall **)(__int64))(a1 + 1264))(v7);
  }
  if ( (unsigned int)(v2 - 7) > 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 2, 35, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
    }
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    UsbcReleaseRemoveLock(a1, (__int64)a2);
  }
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
  v10 = *(int **)(a1 + 128);
  v11 = v8;
  if ( v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = *v10;
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v9,
        2,
        36,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
        v18);
      v10 = *(int **)(a1 + 128);
    }
    if ( *v10 )
    {
      do
      {
        --**(_DWORD **)(a1 + 128);
        v12 = *(unsigned int **)(a1 + 128);
        v13 = *v12;
        v14 = *(_QWORD *)&v12[2 * v13 + 2];
        *(_QWORD *)&v12[2 * v13 + 2] = 0LL;
        v15 = *(_QWORD *)(v14 + 64);
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
        FreeFunctionPDOResources(v15 + 8);
        v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
      }
      while ( **(_DWORD **)(a1 + 128) );
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
  v16 = *(_QWORD *)(a1 + 1344);
  if ( v16 )
  {
    *(_BYTE *)(v16 + 225) = 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 220), 0xFFFFFFFF) <= 1 )
    {
      if ( *(_BYTE *)(v16 + 225) )
      {
        v17 = *(void (__fastcall **)(_QWORD))(v16 + 112);
        if ( v17 )
          v17(*(_QWORD *)(v16 + 48));
        ExFreePoolWithTag((PVOID)v16, *(_DWORD *)(v16 + 64));
      }
      else if ( g_EnableDbgPrints )
      {
        DbgPrintEx(
          0x4Du,
          0,
          "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
          (const void *)v16);
      }
    }
    *(_QWORD *)(a1 + 1344) = 0LL;
  }
}
