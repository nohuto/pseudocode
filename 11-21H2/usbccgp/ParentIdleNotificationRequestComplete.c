/*
 * XREFs of ParentIdleNotificationRequestComplete @ 0x1C000A190
 * Callers:
 *     <none>
 * Callees:
 *     ChangeIdleState @ 0x1C0002ADC (ChangeIdleState.c)
 *     UsbcReleaseRemoveLock @ 0x1C0003E10 (UsbcReleaseRemoveLock.c)
 *     FdoSendSetPowerRequest @ 0x1C0004310 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00064B0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007DA0 (CompleteAllFunctionIdleIrps.c)
 *     AllocateWorker @ 0x1C000C5B0 (AllocateWorker.c)
 */

__int64 __fastcall ParentIdleNotificationRequestComplete(__int64 a1, _DWORD *a2, __int64 a3)
{
  char v5; // r15
  int v6; // ebp
  KIRQL v7; // si
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // edi
  __int64 Pool2; // rax
  int v13; // edx
  void *v14; // rsi
  KIRQL v15; // bp
  int Worker; // eax
  int v17; // edx
  __int64 v19; // [rsp+30h] [rbp-38h]

  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a3 + 1368),
      4u,
      7u,
      0x1Cu,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a3 + 32),
      a2[12]);
  v6 = a2[12];
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 696));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v19) = *(_DWORD *)(a3 + 688);
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a3 + 1368),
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
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 696), v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a3 + 1368),
      v8,
      7,
      29,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_DWORD *)(a3 + 4));
  }
  v9 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL, a3);
  if ( v9 != 259 && v9 != -2147483631 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a3 + 1368),
        v10,
        8,
        30,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        v9);
    }
    v11 = -1073741670;
LABEL_26:
    if ( !*(_BYTE *)(a3 + 1362) || *(_DWORD *)(a3 + 576) == 2 )
      CompleteAllFunctionIdleIrps(a3, v11);
    ChangeIdleState(a3, 0, 1);
    KeSetEvent((PRKEVENT)(a3 + 960), 0, 0);
    UsbcReleaseRemoveLock(a3, (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), a2, 0x20u);
    return 3221225494LL;
  }
  Pool2 = ExAllocatePool2(64LL, 24LL, 1130525525LL);
  v14 = (void *)Pool2;
  if ( !Pool2 )
  {
    v11 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a3 + 1368),
        v13,
        8,
        31,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        154);
    }
    goto LABEL_26;
  }
  *(_DWORD *)(Pool2 + 8) = v6;
  *(_QWORD *)(Pool2 + 16) = a2;
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
  if ( !KeReadStateEvent((PRKEVENT)(a3 + 312)) )
  {
    *(_DWORD *)(a3 + 1228) |= 0x10u;
    *(_QWORD *)(a3 + 1232) = v14;
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v15);
    return 3221225494LL;
  }
  if ( KeReadStateEvent((PRKEVENT)(a3 + 416)) )
  {
    v5 = 1;
  }
  else
  {
    *(_DWORD *)(a3 + 1228) |= 0x20u;
    *(_QWORD *)(a3 + 1232) = v14;
    v14 = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v15);
  if ( v5 )
  {
    Worker = AllocateWorker(a3, IdleFinishCompletionWorker, v14);
    v11 = Worker;
    if ( Worker < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a3 + 1368),
          v17,
          8,
          32,
          (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
          Worker);
      }
      ExFreePoolWithTag(v14, 0x43627355u);
      goto LABEL_26;
    }
  }
  return 3221225494LL;
}
