/*
 * XREFs of sub_1C002F130 @ 0x1C002F130
 * Callers:
 *     sub_1C0027778 @ 0x1C0027778 (sub_1C0027778.c)
 *     sub_1C00279D8 @ 0x1C00279D8 (sub_1C00279D8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C003A298 @ 0x1C003A298 (sub_1C003A298.c)
 */

void __fastcall sub_1C002F130(__int64 a1, int *a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  KSPIN_LOCK *v7; // rdi

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  sub_1C00117B0((ULONG_PTR)a2, *a2, 0x43737542u);
  v7 = (KSPIN_LOCK *)(v3 + 1312);
  LOBYTE(v3) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1312));
  sub_1C003A298(a1, a3, a2, 1414820706LL);
  KeReleaseSpinLock(v7, v3);
}
