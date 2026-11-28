/*
 * XREFs of CreatePerUserExtensionIdentifier @ 0x180658F68
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180658808 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A7AC8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D2CA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AJPEAUHKEY__@@@Z$1?RegCloseKey@@YAJ0@ZPEAU1@@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180251D28 (-close_reset@-$close_invoke_helper@$00P6AJPEAUHKEY__@@@Z$1-RegCloseKey@@YAJ0@ZPEAU1@@details@wil.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180295248 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreatePerUserExtensionIdentifier(char *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int Key; // eax
  HKEY hKey[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[18]; // [rsp+60h] [rbp-228h] BYREF
  _BYTE v8[492]; // [rsp+84h] [rbp-204h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  wcscpy(SubKey, (const wchar_t *)L"Software\\Classes\\");
  memset_0(v8, 0, 0x1E4uLL);
  v2 = StringCchCatW(SubKey, 260LL, a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  hKey[0] = 0LL;
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0, 0LL, hKey, 0LL);
  if ( Key )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           38LL,
           (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
           (const char *)Key);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(hKey);
    return v3;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  return 0LL;
}
