/*
 * XREFs of ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x18051A33C
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051BE48 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(528, 4);
  *a1 = v2;
  return v2 != 0LL;
}
