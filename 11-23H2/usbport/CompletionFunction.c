/*
 * XREFs of CompletionFunction @ 0x1C0018830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005C60 @ 0x1C0005C60 (sub_1C0005C60.c)
 *     sub_1C0006250 @ 0x1C0006250 (sub_1C0006250.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C0018D80 @ 0x1C0018D80 (sub_1C0018D80.c)
 *     sub_1C00193FC @ 0x1C00193FC (sub_1C00193FC.c)
 *     sub_1C00195D4 @ 0x1C00195D4 (sub_1C00195D4.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0035B48 @ 0x1C0035B48 (sub_1C0035B48.c)
 */

void __fastcall CompletionFunction(
        _DEVICE_OBJECT *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG_PTR v5; // rdi
  __int64 SystemState; // rbx
  __int64 Status; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // bl
  int v13; // eax
  KIRQL v14; // al
  __int64 v15; // rax
  void (__fastcall *v16)(_QWORD); // rax
  int v17; // eax
  KIRQL v18; // bl
  _DWORD *v19; // rdi
  __int64 *v20; // rbx
  _DWORD v21[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v22; // [rsp+28h] [rbp-20h]

  v5 = *((_QWORD *)DeviceObject + 8);
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  sub_1C00117B0(v5, *(_DWORD *)v5, 0x4F444648u);
  v10 = *((_QWORD *)DeviceObject + 8);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 809727824;
    *(_QWORD *)(v11 + 8) = Status;
    *(_QWORD *)(v11 + 16) = *(int *)(v5 + 440);
    *(_QWORD *)(v11 + 24) = SystemState;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 5512));
  v13 = *(_DWORD *)(v5 + 1680);
  if ( (int)Status < 0 )
  {
    if ( v13 == 3 )
    {
      sub_1C0005C60((__int64)DeviceObject, (__int64)Context, 11, 4);
      *(_DWORD *)(v5 + 5504) = Status;
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v12);
      KeSetEvent((PRKEVENT)(v5 + 5480), 0, 0);
      KeSetEvent((PRKEVENT)(v5 + 5456), 0, 0);
      sub_1C0035B48(DeviceObject, (unsigned int)Status);
      sub_1C0006250(DeviceObject, 2);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v12);
    }
    v19 = (_DWORD *)(v5 + 1764);
    if ( *v19 )
      return;
    *((_DWORD *)Context + 12) = Status;
LABEL_23:
    if ( !*v19 )
    {
      PoStartNextPowerIrp(Context);
      v20 = sub_1C0007950((__int64)DeviceObject, (__int64)Context);
      IofCompleteRequest(Context, 0);
      sub_1C0013100(v20);
    }
    return;
  }
  if ( v13 != 3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v12);
    goto LABEL_17;
  }
  sub_1C0005C60((__int64)DeviceObject, (__int64)Context, 4, 3);
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v12);
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 2336));
  *(_DWORD *)(v5 + 1332) &= ~2u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 2336), v14);
  sub_1C00195D4(DeviceObject);
  if ( (*(_DWORD *)(v5 + 1328) & 1) != 0 )
  {
    v15 = *(_QWORD *)(v5 + 1888);
    v21[1] = 0;
    v22 = v15;
    v21[0] = 1;
    IoReportInterruptActive(v21);
  }
  v16 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(v5 + 1096) + 608LL);
  if ( v16 )
    v16(*(_QWORD *)(v5 + 1088));
  if ( (*(_DWORD *)(v5 + 1320) & 0x10) != 0 )
    sub_1C00193FC(v5);
  v17 = *(_DWORD *)(v5 + 1676);
  *(_DWORD *)(v5 + 440) = 1;
  if ( (v17 & 8) != 0 )
    sub_1C0035B48(DeviceObject, 0LL);
  if ( (sub_1C0018D80(DeviceObject) & 0xC0000000) == 0xC0000000 )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 5512));
    sub_1C0005C60((__int64)DeviceObject, (__int64)Context, 12, 27);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5512), v18);
    KeSetEvent((PRKEVENT)(v5 + 5480), 0, 0);
    KeSetEvent((PRKEVENT)(v5 + 5456), 0, 0);
LABEL_17:
    v19 = (_DWORD *)(v5 + 1764);
    goto LABEL_23;
  }
}
