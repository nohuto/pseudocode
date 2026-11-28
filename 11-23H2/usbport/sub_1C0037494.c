/*
 * XREFs of sub_1C0037494 @ 0x1C0037494
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013E3C @ 0x1C0013E3C (sub_1C0013E3C.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 */

_QWORD *__fastcall sub_1C0037494(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // al
  _QWORD *v6; // rsi
  KIRQL v7; // r15

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
  v6 = *(_QWORD **)(v2 + 1040);
  v7 = v5;
  *(_QWORD *)(v2 + 1040) = a2;
  if ( a2 )
    sub_1C0013E3C(a1, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1048), v7);
  if ( v6 )
    sub_1C0015500(a1, v6, 0);
  return v6;
}
