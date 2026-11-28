/*
 * XREFs of ?GetInitialVisibility@CDUISizerElement@@QEAA_NXZ @ 0x1800212B8
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x180020CB4 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDUISizerElement::GetInitialVisibility(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1806C2F30, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
