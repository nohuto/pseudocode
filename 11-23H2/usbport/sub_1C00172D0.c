/*
 * XREFs of sub_1C00172D0 @ 0x1C00172D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001440 @ 0x1C0001440 (sub_1C0001440.c)
 *     sub_1C00106D4 @ 0x1C00106D4 (sub_1C00106D4.c)
 *     sub_1C0010D3C @ 0x1C0010D3C (sub_1C0010D3C.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00120EC @ 0x1C00120EC (sub_1C00120EC.c)
 *     sub_1C0014A14 @ 0x1C0014A14 (sub_1C0014A14.c)
 *     sub_1C0018B2C @ 0x1C0018B2C (sub_1C0018B2C.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001DAD0 @ 0x1C001DAD0 (sub_1C001DAD0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C00172D0(_DEVICE_OBJECT *DeviceObject)
{
  ULONG_PTR v1; // r15
  ULONG_PTR v3; // r14
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  KIRQL v7; // al
  __int64 v8; // rdx
  ULONG_PTR v9; // rdi
  KIRQL v10; // al
  __int64 v11; // rax
  unsigned __int8 (__fastcall *v12)(_QWORD); // rax
  int Timeout; // [rsp+20h] [rbp-28h]

  v1 = *((_QWORD *)DeviceObject + 8);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F445052u);
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 64LL);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  if ( (*(_DWORD *)(v3 + 1328) & 0x80u) != 0 )
    return (unsigned int)-1073741823;
  v4 = 0;
  if ( *(_DWORD *)(v3 + 4680) )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v6 = 1213363539;
      *(_QWORD *)(v6 + 8) = DeviceObject;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
    }
    KeWaitForSingleObject((PVOID)(v1 + 1120), Executive, 0, 0, 0LL);
    *(_BYTE *)(v1 + 1116) = 1;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 2336));
    *(_DWORD *)(v3 + 1332) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 2336), v7);
    sub_1C00120EC(*(_QWORD **)(v3 + 16));
    sub_1C0001440(*(_QWORD *)(v3 + 16));
    LOBYTE(v8) = 1;
    sub_1C0018B2C(v3, v8);
    sub_1C00106D4(*(_QWORD *)(v3 + 16));
    KeReleaseSemaphore((PRKSEMAPHORE)(v1 + 1120), 16, 1, 0);
    v9 = *(_QWORD *)(v1 + 1024);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
    *(_DWORD *)(v3 + 1676) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v10);
    Timeout = 1145660257;
    if ( (int)sub_1C001DAD0(*(_QWORD *)(v1 + 16), v9, DeviceObject) >= 0 )
    {
      sub_1C0014A14(*(_QWORD *)(v1 + 16), v9, 1);
      LOBYTE(Timeout) = 0;
      sub_1C001A2E0(*(_QWORD *)(v1 + 16), v9, DeviceObject, 1145660257LL, Timeout);
    }
    v11 = *(_QWORD *)(v3 + 1096);
    if ( *(_DWORD *)(v11 + 32) >= 0x136u )
    {
      v12 = *(unsigned __int8 (__fastcall **)(_QWORD))(v11 + 1048);
      if ( v12 )
      {
        if ( v12(*(_QWORD *)(v3 + 1088)) == 1 )
          sub_1C0010D3C(*(_QWORD *)(v1 + 16));
      }
    }
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)3);
  }
  return v4;
}
