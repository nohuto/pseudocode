/*
 * XREFs of sub_1C0012818 @ 0x1C0012818
 * Callers:
 *     sub_1C0011D00 @ 0x1C0011D00 (sub_1C0011D00.c)
 *     sub_1C0014C54 @ 0x1C0014C54 (sub_1C0014C54.c)
 *     sub_1C001EF98 @ 0x1C001EF98 (sub_1C001EF98.c)
 *     sub_1C0030FE4 @ 0x1C0030FE4 (sub_1C0030FE4.c)
 *     sub_1C0037544 @ 0x1C0037544 (sub_1C0037544.c)
 *     sub_1C0037A84 @ 0x1C0037A84 (sub_1C0037A84.c)
 *     sub_1C0037FA0 @ 0x1C0037FA0 (sub_1C0037FA0.c)
 *     sub_1C0038250 @ 0x1C0038250 (sub_1C0038250.c)
 *     sub_1C003E498 @ 0x1C003E498 (sub_1C003E498.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0012818(__int64 a1)
{
  unsigned int v1; // ebx
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // r14
  KIRQL v5; // dl
  KSPIN_LOCK *v6; // rcx

  v1 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 232LL) )
  {
    v3 = (KSPIN_LOCK *)(a1 + 4696);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v6 = (KSPIN_LOCK *)(a1 + 2336);
    if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      v1 = -1;
      KeReleaseSpinLock(v6, v5);
    }
    else
    {
      KeReleaseSpinLock(v6, v5);
      if ( (*(_DWORD *)(a1 + 1676) & 0x46) != 0 )
        v1 = -1;
      else
        v1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 232LL))(*(_QWORD *)(a1 + 1088));
    }
    KeReleaseSpinLock(v3, v4);
  }
  return v1;
}
