/*
 * XREFs of sub_1C0015500 @ 0x1C0015500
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
 *     sub_1C0037494 @ 0x1C0037494 (sub_1C0037494.c)
 *     sub_1C003CF84 @ 0x1C003CF84 (sub_1C003CF84.c)
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 *     sub_1C003E498 @ 0x1C003E498 (sub_1C003E498.c)
 *     sub_1C003E8C0 @ 0x1C003E8C0 (sub_1C003E8C0.c)
 *     sub_1C003EB50 @ 0x1C003EB50 (sub_1C003EB50.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C0015500(__int64 a1, _QWORD *a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 v5; // rbp
  int *v6; // rdi
  KIRQL v7; // r14

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a3;
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v6 = (int *)a2[8];
  sub_1C00117B0((ULONG_PTR)v6, *v6, 0x4F445052u);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1048));
  if ( (unsigned int)v5 <= 0x13 )
    --v6[v5 + 289];
  ObfDereferenceObject(a2);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 1048), v7);
}
