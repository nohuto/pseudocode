/*
 * XREFs of sub_1C003C55C @ 0x1C003C55C
 * Callers:
 *     sub_1C00338CC @ 0x1C00338CC (sub_1C00338CC.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

PLIST_ENTRY __fastcall sub_1C003C55C(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  *(_DWORD *)(v1 + 1328) |= 0x200u;
  return ExInterlockedInsertTailList(&stru_1C00496B0, (PLIST_ENTRY)(v1 + 5272), &SpinLock);
}
