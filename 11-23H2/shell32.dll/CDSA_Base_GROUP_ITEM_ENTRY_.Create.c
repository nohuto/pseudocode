/*
 * XREFs of ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z
 *     ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<GROUP_ITEM_ENTRY>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
