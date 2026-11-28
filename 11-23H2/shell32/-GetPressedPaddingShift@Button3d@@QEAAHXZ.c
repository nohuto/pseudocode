/*
 * XREFs of ?GetPressedPaddingShift@Button3d@@QEAAHXZ @ 0x1804505EC
 * Callers:
 *     ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18004D280 (-OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@Button3d@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18004ECC0 (-OnPropertyChanged@Button3d@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Button3d::GetPressedPaddingShift(Button3d *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(*)(void))Button3d::PressedPaddingShiftProp,
            2,
            0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
