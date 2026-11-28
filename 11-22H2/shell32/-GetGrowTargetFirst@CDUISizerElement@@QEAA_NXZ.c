/*
 * XREFs of ?GetGrowTargetFirst@CDUISizerElement@@QEAA_NXZ @ 0x180014D5C
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180014B30 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDUISizerElement::GetGrowTargetFirst(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1806C4890, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
