/*
 * XREFs of ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     SHCreateFilterFromFullText
 *     TextToFilterEx
 * Callees:
 *     ?TextWithLocaleToCondition@@YAJPEBGKPEAPEAUICondition@@@Z
 */

__int64 __fastcall TextToCondition(const unsigned __int16 *a1, struct ICondition **a2)
{
  unsigned __int16 KeyboardLayout; // ax

  KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
  return TextWithLocaleToCondition(a1, KeyboardLayout, a2);
}
