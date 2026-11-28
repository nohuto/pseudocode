/*
 * XREFs of ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802012C4
 * Callers:
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180200CAC (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent @ 0x180013018 (IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180201854 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCompatibleInputMethodsListAll(const WCHAR *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  int VectorFromHString; // ebx
  __int64 v7; // rdx
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  WindowsDeleteString(0LL);
  string = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v10, a1);
  v5 = v10[0];
  VectorFromHString = -2147024769;
  if ( !IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent()
    || (VectorFromHString = WGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixed(v5, 0LL, &string),
        VectorFromHString < 0) )
  {
    v7 = 79LL;
    goto LABEL_9;
  }
  VectorFromHString = GetVectorFromHString(string, a3);
  if ( VectorFromHString < 0 )
  {
    v7 = 80LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)VectorFromHString);
    if ( string )
      WindowsDeleteString(string);
    return (unsigned int)VectorFromHString;
  }
  if ( string )
    WindowsDeleteString(string);
  return 0LL;
}
