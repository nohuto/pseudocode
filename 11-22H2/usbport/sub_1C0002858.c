/*
 * XREFs of sub_1C0002858 @ 0x1C0002858
 * Callers:
 *     sub_1C00027E0 @ 0x1C00027E0 (sub_1C00027E0.c)
 * Callees:
 *     sub_1C0005C60 @ 0x1C0005C60 (sub_1C0005C60.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 */

__int64 __fastcall sub_1C0002858(_DEVICE_OBJECT *DeviceObject, _QWORD *Irp)
{
  ULONG_PTR v2; // rsi
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  KIRQL v9; // al
  __int64 v10; // r8
  KIRQL v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int32 v14; // r14d
  void *v16; // rbx

  v2 = *((_QWORD *)DeviceObject + 8);
  v4 = Irp[23];
  sub_1C00117B0(v2);
  v6 = *((_QWORD *)DeviceObject + 8);
  v7 = *(int *)(v4 + 24);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_DWORD *)v8 = 1131443026;
    *(_QWORD *)(v8 + 16) = DeviceObject;
    *(_QWORD *)(v8 + 24) = v7;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
  v10 = *(unsigned int *)(v2 + 1680);
  v11 = v9;
  if ( (_DWORD)v10 != 2 || *(_DWORD *)(v2 + 440) == 1 )
  {
    sub_1C0005C60(DeviceObject, Irp, v10, 2LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v11);
  }
  else
  {
    v12 = *((_QWORD *)DeviceObject + 8);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 809791826;
      *(_QWORD *)(v13 + 8) = DeviceObject;
      *(_QWORD *)(v13 + 16) = *(int *)(v2 + 440);
      *(_QWORD *)(v13 + 24) = 1LL;
    }
    sub_1C0005C60(DeviceObject, Irp, 3LL, 2LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v11);
    v14 = PoRequestPowerIrp(DeviceObject, 2u, (POWER_STATE)1, CompletionFunction, Irp, 0LL);
    if ( v14 != 259 )
      goto LABEL_12;
    if ( !*(_DWORD *)(v2 + 1764) )
      return 3221225494LL;
  }
  v14 = 0;
LABEL_12:
  v16 = (void *)sub_1C0007950(DeviceObject, Irp);
  PoStartNextPowerIrp((PIRP)Irp);
  sub_1C0013100(v16);
  return v14;
}
