/*
 * XREFs of ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(528, 4);
  *a1 = v2;
  return v2 != 0LL;
}
