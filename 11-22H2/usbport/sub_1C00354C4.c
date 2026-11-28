/*
 * XREFs of sub_1C00354C4 @ 0x1C00354C4
 * Callers:
 *     sub_1C0005490 @ 0x1C0005490 (sub_1C0005490.c)
 *     sub_1C000B730 @ 0x1C000B730 (sub_1C000B730.c)
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 *     sub_1C001D980 @ 0x1C001D980 (sub_1C001D980.c)
 *     sub_1C00272B0 @ 0x1C00272B0 (sub_1C00272B0.c)
 *     sub_1C003F830 @ 0x1C003F830 (sub_1C003F830.c)
 *     sub_1C003FF24 @ 0x1C003FF24 (sub_1C003FF24.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C00354C4(_QWORD *Object, int a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  KIRQL v7; // r15
  void *v8; // rbp

  v3 = Object[8];
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  ObfReferenceObject(Object);
  *(_DWORD *)(v3 + 5960) = a2;
  *(_QWORD *)(v3 + 5952) = a3 & -(__int64)(a2 != 0);
  v8 = (void *)_InterlockedExchange64(&qword_1C00496C0, (__int64)Object);
  if ( v8 )
    ObfDereferenceObject(v8);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
}
