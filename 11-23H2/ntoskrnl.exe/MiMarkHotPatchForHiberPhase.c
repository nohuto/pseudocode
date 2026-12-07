/*
 * XREFs of MiMarkHotPatchForHiberPhase
 * Callers:
 *     <none>
 * Callees:
 *     MiMarkNonPagedHiberPhasePages
 */

__int64 __fastcall MiMarkHotPatchForHiberPhase(__int64 a1, __int64 a2)
{
  MiMarkNonPagedHiberPhasePages(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 48) + *(unsigned int *)(a1 + 64) + a2 - 1, 0);
  return 1LL;
}
