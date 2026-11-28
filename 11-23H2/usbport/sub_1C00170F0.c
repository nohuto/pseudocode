/*
 * XREFs of sub_1C00170F0 @ 0x1C00170F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C0014A14 @ 0x1C0014A14 (sub_1C0014A14.c)
 *     sub_1C0015E08 @ 0x1C0015E08 (sub_1C0015E08.c)
 *     sub_1C0016978 @ 0x1C0016978 (sub_1C0016978.c)
 *     sub_1C0017EF0 @ 0x1C0017EF0 (sub_1C0017EF0.c)
 *     sub_1C0019440 @ 0x1C0019440 (sub_1C0019440.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001DAD0 @ 0x1C001DAD0 (sub_1C001DAD0.c)
 */

__int64 __fastcall sub_1C00170F0(_DEVICE_OBJECT *DeviceObject)
{
  ULONG_PTR v1; // r14
  __int64 v3; // r15
  ULONG_PTR v4; // rsi
  KIRQL v5; // al
  __int64 v6; // rbp
  KIRQL v7; // al
  ULONG_PTR v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // edi
  KIRQL v14; // al
  int v15; // eax
  int v16; // [rsp+20h] [rbp-38h]

  v1 = *((_QWORD *)DeviceObject + 8);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F445052u);
  v3 = *(_QWORD *)(v1 + 16);
  v4 = *(_QWORD *)(v3 + 64);
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4696));
  *(_DWORD *)(v4 + 1676) &= ~4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4696), v5);
  KeWaitForSingleObject((PVOID)(v1 + 1120), Executive, 0, 0, 0LL);
  sub_1C0010754(*(_QWORD *)(v4 + 16));
  sub_1C0019440(v3);
  v6 = (int)sub_1C0017EF0(v4);
  *(_BYTE *)(v1 + 1116) = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 2336));
  *(_DWORD *)(v4 + 1332) &= ~4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 2336), v7);
  KeReleaseSemaphore((PRKSEMAPHORE)(v1 + 1120), 16, 1, 0);
  v8 = *(_QWORD *)(v1 + 1024);
  v16 = 1145660257;
  if ( (int)sub_1C001DAD0(*(_QWORD *)(v1 + 16), v8, DeviceObject) >= 0 )
  {
    sub_1C0014A14(*(_QWORD *)(v1 + 16), v8, 0);
    LOBYTE(v16) = 0;
    sub_1C001A2E0(*(_QWORD *)(v1 + 16), v8, DeviceObject, 1145660257LL, v16);
  }
  v9 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1213360450;
    *(_QWORD *)(v10 + 24) = v6;
  }
  if ( (_DWORD)v6 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4696));
    *(_DWORD *)(v4 + 1676) |= 0x40u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4696), v14);
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v4 + 1024));
    v15 = sub_1C0015E08(v6);
    v11 = sub_1C00139F0(0LL, v15);
  }
  else
  {
    v11 = sub_1C0016978(v3);
  }
  v12 = v11;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  return v12;
}
