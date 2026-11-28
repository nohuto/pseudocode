/*
 * XREFs of sub_1C004166C @ 0x1C004166C
 * Callers:
 *     sub_1C00429C0 @ 0x1C00429C0 (sub_1C00429C0.c)
 *     sub_1C0042A20 @ 0x1C0042A20 (sub_1C0042A20.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C004166C(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v2; // al

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) &= ~1u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v2);
}
