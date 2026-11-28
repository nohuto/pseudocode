/*
 * XREFs of ParentIdleNotificationRequestComplete @ 0x1C0007E50
 * Callers:
 *     <none>
 * Callees:
 *     ChangeIdleState @ 0x1C0002B6C (ChangeIdleState.c)
 *     UsbcReleaseRemoveLock @ 0x1C00043C0 (UsbcReleaseRemoveLock.c)
 *     FdoSendSetPowerRequest @ 0x1C0004470 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00068C0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_L @ 0x1C0008970 (WPP_RECORDER_SF_L.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0008A30 (CompleteAllFunctionIdleIrps.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0009700 (WPP_RECORDER_SF_qd.c)
 *     AllocateWorker @ 0x1C000CBE0 (AllocateWorker.c)
 */

__int64 __fastcall ParentIdleNotificationRequestComplete(__int64 a1, _DWORD *a2, __int64 a3)
{
  _DWORD *v4; // r13
  char v5; // r15
  __int64 *v6; // r14
  int v7; // r12d
  KIRQL v8; // bp
  int v9; // edx
  int v10; // eax
  int v11; // edx
  int Worker; // edi
  __int64 Pool2; // rax
  int v14; // edx
  void *v15; // rsi
  KIRQL v16; // bp
  int v17; // edx
  __int64 v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+30h] [rbp-38h]

  v4 = a2;
  v5 = 0;
  v6 = (__int64 *)(a3 + 1376);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = a2[12];
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qd(
      *v6,
      (_DWORD)a2,
      7,
      28,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a3 + 32),
      v20);
  }
  v7 = v4[12];
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 696));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v19) = *(_DWORD *)(a3 + 688);
    WPP_RECORDER_SF_qLL(
      *v6,
      4u,
      7u,
      0x37u,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a3 + 32),
      v19,
      3);
  }
  if ( *(_DWORD *)(a3 + 688) == 5 )
  {
    *(_DWORD *)(a3 + 688) = 3;
    KeSetEvent((PRKEVENT)(a3 + 872), 0, 0);
  }
  *(_DWORD *)(a3 + 688) = 3;
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 696), v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_L(*v6, v9, 7, 29, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, *(_DWORD *)(a3 + 4));
  }
  v10 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL, a3);
  if ( v10 != 259 && v10 != -2147483631 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(*v6, v11, 8, 30, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, v10);
    }
    Worker = -1073741670;
LABEL_26:
    if ( !*(_BYTE *)(a3 + 1370) || *(_DWORD *)(a3 + 576) == 2 )
      CompleteAllFunctionIdleIrps(a3, (unsigned int)Worker);
    ChangeIdleState(a3, 0, 1);
    KeSetEvent((PRKEVENT)(a3 + 960), 0, 0);
    UsbcReleaseRemoveLock(a3, (__int64)v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), v4, 0x20u);
    return 3221225494LL;
  }
  Pool2 = ExAllocatePool2(64LL, 24LL, 1130525525LL);
  v15 = (void *)Pool2;
  if ( !Pool2 )
  {
    Worker = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(*v6, v14, 8, 31, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, 154);
    }
    goto LABEL_26;
  }
  *(_DWORD *)(Pool2 + 8) = v7;
  *(_QWORD *)(Pool2 + 16) = v4;
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
  if ( !KeReadStateEvent((PRKEVENT)(a3 + 312)) )
  {
    *(_DWORD *)(a3 + 1236) |= 0x10u;
    *(_QWORD *)(a3 + 1240) = v15;
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v16);
    return 3221225494LL;
  }
  if ( KeReadStateEvent((PRKEVENT)(a3 + 416)) )
  {
    v5 = 1;
  }
  else
  {
    *(_DWORD *)(a3 + 1236) |= 0x20u;
    *(_QWORD *)(a3 + 1240) = v15;
    v15 = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v16);
  if ( v5 )
  {
    Worker = AllocateWorker(a3, IdleFinishCompletionWorker, v15);
    if ( Worker < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_d(*v6, v17, 8, 32, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, Worker);
      }
      ExFreePoolWithTag(v15, 0x43627355u);
      goto LABEL_26;
    }
  }
  return 3221225494LL;
}
