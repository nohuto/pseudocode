/*
 * XREFs of ?GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QEAA_NXZ
 * Callers:
 *     ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     <none>
 */

char __fastcall CheckboxElement::GetShowMouseFocusedOnMouseWithin(CheckboxElement *this)
{
  __int64 Value; // rdi
  char Bool; // bl

  Value = DirectUI::Element::GetValue(
            (__int64)this,
            (__int64)CheckboxElement::ShowMouseFocusedOnMouseWithinProp,
            2LL,
            0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
