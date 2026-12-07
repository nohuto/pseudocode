/*
 * XREFs of ?GetInitialSize@CDUISizerElement@@QEAAHXZ
 * Callers:
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetInitialSize(CDUISizerElement *this)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_1806C2DE0, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
