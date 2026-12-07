/*
 * XREFs of ?HampActIsBoundToGeneration@@YAKPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall HampActIsBoundToGeneration(struct _HAM_ACTIVITY *a1)
{
  return *((_QWORD *)a1 + 64) != 0LL;
}
