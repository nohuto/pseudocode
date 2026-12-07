/*
 * XREFs of ?GetGrowTargetFirst@CDUISizerElement@@QEAA_NXZ
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     <none>
 */

char __fastcall CDUISizerElement::GetGrowTargetFirst(CDUISizerElement *this)
{
  __int64 Value; // rdi
  char Bool; // bl

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_1806C1B30, 2LL, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
