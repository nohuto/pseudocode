/*
 * XREFs of sub_1C00158E0 @ 0x1C00158E0
 * Callers:
 *     sub_1C0005CDC @ 0x1C0005CDC (sub_1C0005CDC.c)
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0016978 @ 0x1C0016978 (sub_1C0016978.c)
 *     sub_1C0018678 @ 0x1C0018678 (sub_1C0018678.c)
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 *     sub_1C002E2D0 @ 0x1C002E2D0 (sub_1C002E2D0.c)
 *     sub_1C0031540 @ 0x1C0031540 (sub_1C0031540.c)
 *     sub_1C0031B58 @ 0x1C0031B58 (sub_1C0031B58.c)
 *     sub_1C0035B48 @ 0x1C0035B48 (sub_1C0035B48.c)
 *     sub_1C003CF84 @ 0x1C003CF84 (sub_1C003CF84.c)
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 *     sub_1C003E498 @ 0x1C003E498 (sub_1C003E498.c)
 *     sub_1C003E8C0 @ 0x1C003E8C0 (sub_1C003E8C0.c)
 *     sub_1C003EB50 @ 0x1C003EB50 (sub_1C003EB50.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013E3C @ 0x1C0013E3C (sub_1C0013E3C.c)
 */

_QWORD *__fastcall sub_1C00158E0(__int64 a1, int a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // di
  _QWORD *v6; // rax
  KSPIN_LOCK *v7; // rcx
  _QWORD *v8; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
  v6 = sub_1C0013E3C(a1, a2);
  v7 = (KSPIN_LOCK *)(v2 + 1048);
  v8 = v6;
  KeReleaseSpinLock(v7, v5);
  return v8;
}
