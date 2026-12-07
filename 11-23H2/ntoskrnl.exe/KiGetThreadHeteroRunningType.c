/*
 * XREFs of KiGetThreadHeteroRunningType
 * Callers:
 *     KiApplyForegroundBoostThread
 *     KiRemoveBoostThread
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiGetThreadHeteroRunningType(__int64 a1)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(a1 + 80);
  if ( v1 <= *(_DWORD *)(a1 + 84) )
  {
    v1 = *(_DWORD *)(a1 + 84);
  }
  return v1 >= KiDynamicHeteroCpuPolicyExpectedCycles;
}
