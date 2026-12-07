/*
 * XREFs of ?GetResID@CXElementModule@@QEAAHXZ
 * Callers:
 *     ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CXElementModule::GetResID(CXElementModule *this)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_1806E4450, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
