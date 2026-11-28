/*
 * XREFs of sub_1C00189F0 @ 0x1C00189F0
 * Callers:
 *     WorkerRoutine @ 0x1C0006030 (WorkerRoutine.c)
 * Callees:
 *     sub_1C0001C48 @ 0x1C0001C48 (sub_1C0001C48.c)
 *     sub_1C00020B4 @ 0x1C00020B4 (sub_1C00020B4.c)
 *     sub_1C0005C60 @ 0x1C0005C60 (sub_1C0005C60.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C00168B4 @ 0x1C00168B4 (sub_1C00168B4.c)
 *     sub_1C0018D80 @ 0x1C0018D80 (sub_1C0018D80.c)
 *     sub_1C001F36C @ 0x1C001F36C (sub_1C001F36C.c)
 */

void __fastcall sub_1C00189F0(_DEVICE_OBJECT *DeviceObject, PIRP Irp)
{
  ULONG_PTR v2; // rsi
  KIRQL v5; // al
  ULONG_PTR v6; // rcx
  __int64 v7; // r8
  KIRQL v8; // bl
  int v9; // eax
  __int64 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // bl

  v2 = *((_QWORD *)DeviceObject + 8);
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
  v6 = v2 + 992;
  v7 = 2LL;
  v8 = v5;
  v9 = *(_DWORD *)(v2 + 1680);
  do
  {
    if ( *(_QWORD *)v6 )
      *(_BYTE *)(*(_QWORD *)v6 + 88LL) = 0;
    v6 += 8LL;
    --v7;
  }
  while ( v7 );
  if ( v9 == 4 )
  {
    sub_1C0005C60((__int64)DeviceObject, 0LL, 5, 5);
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v8);
    sub_1C00168B4((__int64)DeviceObject);
    if ( (*(_DWORD *)(v2 + 1676) & 2) != 0 )
    {
      sub_1C0001C48((__int64)DeviceObject);
    }
    else
    {
      sub_1C00117B0(*((_QWORD *)DeviceObject + 8), **((_DWORD **)DeviceObject + 8), 0x4F444648u);
      v11 = *((_QWORD *)DeviceObject + 8);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
        *(_DWORD *)v12 = 1414743378;
      }
      sub_1C00020B4((__int64)DeviceObject, 1);
      sub_1C001F36C(DeviceObject);
    }
    if ( (sub_1C0018D80(DeviceObject) & 0xC0000000) == 0xC0000000 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
      sub_1C0005C60((__int64)DeviceObject, (__int64)Irp, 12, 27);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v13);
      KeSetEvent((PRKEVENT)(v2 + 5480), 0, 0);
      KeSetEvent((PRKEVENT)(v2 + 5456), 0, 0);
    }
  }
  else
  {
    sub_1C0005C60((__int64)DeviceObject, 0LL, 7, 19);
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v8);
  }
  if ( !*(_DWORD *)(v2 + 1764) )
  {
    v10 = sub_1C0007950((__int64)DeviceObject, (__int64)Irp);
    PoStartNextPowerIrp(Irp);
    IofCompleteRequest(Irp, 0);
    sub_1C0013100(v10);
  }
}
