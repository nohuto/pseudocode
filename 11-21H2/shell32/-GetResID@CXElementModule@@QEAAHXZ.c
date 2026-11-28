/*
 * XREFs of ?GetResID@CXElementModule@@QEAAHXZ @ 0x18048E3C8
 * Callers:
 *     ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x18048E4E0 (-LayoutInitialized@CXElementModuleInner@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CXElementModule::GetResID(CXElementModule *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180631A10, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
