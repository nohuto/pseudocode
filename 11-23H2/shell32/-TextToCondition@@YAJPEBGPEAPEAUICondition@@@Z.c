/*
 * XREFs of ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x18029D108
 * Callers:
 *     SHCreateFilterFromFullText @ 0x1802A5100 (SHCreateFilterFromFullText.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051D604 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     TextToFilterEx @ 0x1806480E0 (TextToFilterEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TextToCondition(const unsigned __int16 *a1, struct ICondition **a2)
{
  unsigned __int16 KeyboardLayout; // ax

  KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
  return TextWithLocaleToCondition(a1, KeyboardLayout, a2);
}
