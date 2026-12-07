/*
 * XREFs of PciResizableBarGetInfoPtr
 * Callers:
 *     PciBuildRequirementsList
 *     PciPopulateBarRequirements
 *     PciResizableBarInitialize
 *     PciType0_SetResources
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResizableBarGetInfoPtr(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 200);
  result = 0LL;
  if ( v1 )
  {
    return v1 + 1848;
  }
  v3 = *(_QWORD *)(a1 + 192);
  if ( v3 )
  {
    return v3 + 48;
  }
  return result;
}
