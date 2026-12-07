/*
 * XREFs of ?GetCheckboxInnerAlign@CheckboxElement@@QEAA?AW4CHECKBOX_ALIGN@@XZ
 * Callers:
 *     ?_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckboxElement::GetCheckboxInnerAlign(__int64 a1)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (__int64)CheckboxElement::CheckboxInnerAlignProp, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
