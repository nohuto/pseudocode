/*
 * XREFs of ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 * Callers:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 */

__int64 __fastcall GetColorFromValue(struct DirectUI::Element *a1, const struct DirectUI::PropertyInfo *a2)
{
  struct DirectUI::Value *Value; // rdi
  unsigned int ColorFromValue; // ebx

  Value = (struct DirectUI::Value *)DirectUI::Element::GetValue((__int64)a1, (__int64)a2, 2LL, 0LL);
  ColorFromValue = GetColorFromValue(Value);
  DirectUI::Value::Release((__int64)Value);
  return ColorFromValue;
}
