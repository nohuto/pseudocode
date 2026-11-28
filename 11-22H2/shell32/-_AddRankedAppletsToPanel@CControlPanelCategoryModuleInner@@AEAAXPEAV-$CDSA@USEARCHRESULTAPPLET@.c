/*
 * XREFs of ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x18051CE68
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051BE48 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(
        __int64 a1,
        struct _DSA **a2,
        DirectUI::Element *a3)
{
  int i; // ebx
  struct _DSA *v6; // rcx
  __int64 result; // rax
  PVOID ItemPtr; // rdi
  __int64 v9; // rcx

  for ( i = 0; ; ++i )
  {
    v6 = *a2;
    result = *a2 ? *(unsigned int *)v6 : 0LL;
    if ( i >= (int)result )
      break;
    ItemPtr = DSA_GetItemPtr(v6, i);
    if ( (int)DirectUI::Element::Add(a3, *(struct DirectUI::Element **)ItemPtr) < 0 )
    {
      DirectUI::Element::Destroy(*(DirectUI::Element **)ItemPtr, 1);
    }
    else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0z_EtwEventWriteTransfer(
        v9,
        (__int64)&Shell32_ControlPanel_SearchResults_Applet,
        (const wchar_t *)ItemPtr + 4);
    }
  }
  return result;
}
