/*
 * XREFs of ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callers:
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VectorFromDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z
 *     __security_check_cookie
 *     IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCompatibleInputMethodsListAll(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rsi
  int v7; // ebx
  WCHAR *StringRawBuffer; // rax
  _QWORD *v9; // rax
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[4]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, a1);
  v6 = v12[0];
  v7 = -2147024769;
  if ( IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent()
    && (v7 = WGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixed(v6, 0LL, (__int64)&string), v7 >= 0) )
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    v9 = VectorFromDelimitedString(v12, StringRawBuffer);
    std::vector<std::wstring>::operator=(a3, v9);
    std::vector<std::wstring>::_Tidy((__int64)v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      34LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\supportedinputmethodsdata.cpp",
      (const char *)(unsigned int)v7);
    v5 = v7;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  return v5;
}
