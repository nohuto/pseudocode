/*
 * XREFs of sub_1C00026A0 @ 0x1C00026A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005C60 @ 0x1C0005C60 (sub_1C0005C60.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 */

void __fastcall sub_1C00026A0(
        _QWORD *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG_PTR v5; // r12
  __int64 SystemState; // rbx
  __int64 Status; // r13
  __int64 v10; // rdx
  int *v11; // r15
  __int64 v12; // rcx
  KIRQL v13; // bp
  int v14; // eax
  void *v15; // rbx

  v5 = DeviceObject[8];
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  sub_1C00117B0(v5);
  v10 = DeviceObject[8];
  v11 = (int *)(v5 + 440);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 2017687376;
    *(_QWORD *)(v12 + 8) = Status;
    *(_QWORD *)(v12 + 16) = *v11;
    *(_QWORD *)(v12 + 24) = SystemState;
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 5512));
  v14 = *(_DWORD *)(v5 + 1680);
  if ( (int)Status < 0 )
  {
    if ( v14 == 9 )
      sub_1C0005C60(DeviceObject, Context, 9LL, 13LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v13);
    *((_DWORD *)Context + 12) = Status;
  }
  else
  {
    if ( v14 == 9 )
    {
      sub_1C0005C60(DeviceObject, Context, 1LL, 12LL);
      *v11 = SystemState;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v13);
  }
  PoStartNextPowerIrp(Context);
  v15 = (void *)sub_1C0007950(DeviceObject, Context);
  IofCompleteRequest(Context, 0);
  sub_1C0013100(v15);
}
