/*
 * XREFs of ?GetCheckboxInnerAlign@CheckboxElement@@QEAA?AW4CHECKBOX_ALIGN@@XZ @ 0x1804E9864
 * Callers:
 *     ?_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ @ 0x1804EB068 (-_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckboxElement::GetCheckboxInnerAlign(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))CheckboxElement::CheckboxInnerAlignProp,
            2,
            0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
