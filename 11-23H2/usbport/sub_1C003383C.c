/*
 * XREFs of sub_1C003383C @ 0x1C003383C
 * Callers:
 *     sub_1C000B730 @ 0x1C000B730 (sub_1C000B730.c)
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C003383C(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v2; // al
  KIRQL v3; // si
  void *v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 512));
  *(_DWORD *)(v1 + 5960) = 0;
  *(_QWORD *)(v1 + 5952) = 0LL;
  v3 = v2;
  v4 = (void *)_InterlockedExchange64(&qword_1C00496C0, 0LL);
  if ( v4 )
    ObfDereferenceObject(v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 512), v3);
}
