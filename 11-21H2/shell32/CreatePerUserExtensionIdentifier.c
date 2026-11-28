/*
 * XREFs of CreatePerUserExtensionIdentifier @ 0x1805AC190
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805AB918 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ??$__invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x180115C9C (--$__invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180162092 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1801ED86C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreatePerUserExtensionIdentifier(char *a1)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned int v6; // eax
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[18]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v9[492]; // [rsp+94h] [rbp-6Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  wcscpy(SubKey, (const wchar_t *)L"Software\\Classes\\");
  memset_0(v9, 0, 0x1E4uLL);
  v2 = StringCchCatW(SubKey, 260LL, a1);
  v3 = v2;
  v4 = 0;
  if ( v2 >= 0 )
  {
    phkResult = 0LL;
    v6 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0, 0LL, &phkResult, 0LL);
    if ( v6 )
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             36LL,
             (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
             (const char *)v6);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
