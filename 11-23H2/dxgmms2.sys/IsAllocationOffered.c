/*
 * XREFs of ?IsAllocationOffered@@YAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAllocationOffered(_DWORD *a1)
{
  return a1[118] != 4 && *(_WORD *)(*((_QWORD *)a1 + 69) + 4LL) == 2;
}
