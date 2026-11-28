/*
 * XREFs of sub_1C001A020 @ 0x1C001A020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00106D4 @ 0x1C00106D4 (sub_1C00106D4.c)
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C0010CBC @ 0x1C0010CBC (sub_1C0010CBC.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 */

__int64 __fastcall sub_1C001A020(ULONG_PTR a1, ULONG_PTR a2, ULONG_PTR a3)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rdi
  int v8; // r15d
  KIRQL v9; // al
  KIRQL v11; // bl
  char v12; // [rsp+20h] [rbp-28h]

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F445052u);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  sub_1C00117B0(v7, *(_DWORD *)v7, 0x4F444648u);
  sub_1C0010754(*(_QWORD *)(v6 + 16));
  v8 = sub_1C0013218(*(_QWORD **)(v6 + 16), a2, a3);
  if ( v8 < 0 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
    sub_1C0010CBC(*(_QWORD *)(v6 + 16), a3, *(_DWORD *)(a3 + 20), 5);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v11);
  }
  else
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1312));
    if ( *(_QWORD *)(a1 + 64) == a2 )
      *(_QWORD *)(a1 + 64) = a3;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1312), v9);
    v12 = 0;
    sub_1C001A2E0(*(_QWORD *)(v6 + 16), a2, a1, 1147499107LL, v12);
  }
  sub_1C00106D4(*(_QWORD *)(v6 + 16));
  return (unsigned int)v8;
}
