/*
 * XREFs of sub_1C0002224 @ 0x1C0002224
 * Callers:
 *     sub_1C0005CDC @ 0x1C0005CDC (sub_1C0005CDC.c)
 * Callees:
 *     sub_1C00020B4 @ 0x1C00020B4 (sub_1C00020B4.c)
 *     sub_1C0002354 @ 0x1C0002354 (sub_1C0002354.c)
 *     sub_1C0002384 @ 0x1C0002384 (sub_1C0002384.c)
 *     sub_1C00023E8 @ 0x1C00023E8 (sub_1C00023E8.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C0002224(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // al
  __int64 v6; // rdx
  KIRQL v7; // al

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1);
  if ( (*(_DWORD *)(v1 + 1676) & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v3 + 40) )
    {
      v4 = *(_QWORD *)(v3 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
      *(_DWORD *)v4 = 1717989187;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 0LL;
    }
    if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
      sub_1C0002354(v1);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v5);
    if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
    {
      sub_1C00020B4(a1, 0);
      _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFE);
      sub_1C00023E8(a1);
      LOBYTE(v6) = 1;
      sub_1C0002384(v1, v6);
    }
    *(_DWORD *)(v1 + 1676) &= ~4u;
    _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFD);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 2u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v7);
  }
}
