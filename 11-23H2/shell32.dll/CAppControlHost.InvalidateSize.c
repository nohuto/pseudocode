/*
 * XREFs of ?InvalidateSize@CAppControlHost@@UEAAJXZ
 * Callers:
 *     ?OnListenedPropertyChanged@CAppControlHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppControlHost::InvalidateSize(CAppControlHost *this)
{
  char *v1; // rbx
  __int64 Value; // rdi
  __int64 v3; // rdx
  char *v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF

  v1 = (char *)this - 320;
  v5 = (char *)this - 320;
  v6 = 0;
  DirectUI::Element::StartDefer((__int64)this - 320, (__int64)&v6);
  Value = DirectUI::Element::GetValue((__int64)v1, (__int64)DirectUI::Element::HeightProp, 1LL, 0LL);
  if ( (unsigned int)DirectUI::Value::GetType(Value) == -1 )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = (unsigned int)DirectUI::Value::GetInt(Value) + 1;
  }
  DirectUI::Element::SetHeight((__int64)v1, v3);
  DirectUI::Element::SetValue((__int64)v1, (__int64)DirectUI::Element::HeightProp, 1LL, Value);
  DirectUI::Value::Release(Value);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v5);
  return 0LL;
}
