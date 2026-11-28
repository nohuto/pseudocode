/*
 * XREFs of sub_1C0011AD4 @ 0x1C0011AD4
 * Callers:
 *     sub_1C0005CDC @ 0x1C0005CDC (sub_1C0005CDC.c)
 *     sub_1C0011800 @ 0x1C0011800 (sub_1C0011800.c)
 *     ?Process@CPullPin@@AEAAXXZ @ 0x1C001835C (-Process@CPullPin@@AEAAXXZ.c)
 *     sub_1C0036C7C @ 0x1C0036C7C (sub_1C0036C7C.c)
 *     sub_1C0037544 @ 0x1C0037544 (sub_1C0037544.c)
 *     sub_1C0037A84 @ 0x1C0037A84 (sub_1C0037A84.c)
 *     sub_1C003D23C @ 0x1C003D23C (sub_1C003D23C.c)
 *     sub_1C003EC20 @ 0x1C003EC20 (sub_1C003EC20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0011AD4(__int64 a1, unsigned __int16 a2, int *a3)
{
  KSPIN_LOCK *v3; // r15
  __int64 v4; // rsi
  unsigned int v7; // r14d
  unsigned __int16 v8; // bp
  KIRQL v9; // r12
  int v11; // ecx

  v3 = (KSPIN_LOCK *)(a1 + 4704);
  v4 = a2;
  v7 = 0;
  v8 = a2 - 1;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4704));
  if ( *(_BYTE *)(a1 + 6004) )
  {
    if ( v8 > 0xFu )
      v11 = 256;
    else
      v11 = *(_DWORD *)(a1 + 4 * v4 + 6004);
    *a3 = v11;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)(a1 + 1096) + 320LL))(
           *(_QWORD *)(a1 + 1088),
           (unsigned __int16)v4,
           a3);
    if ( v8 <= 0xFu )
      *a3 |= *(_DWORD *)(a1 + 4 * v4 + 6004);
  }
  KeReleaseSpinLock(v3, v9);
  return v7;
}
