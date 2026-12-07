/*
 * XREFs of ?GetPressedPaddingShift@Button3d@@QEAAHXZ
 * Callers:
 *     ?OnPropertyChanged@Button3d@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Button3d::GetPressedPaddingShift(Button3d *this)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)Button3d::PressedPaddingShiftProp, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
