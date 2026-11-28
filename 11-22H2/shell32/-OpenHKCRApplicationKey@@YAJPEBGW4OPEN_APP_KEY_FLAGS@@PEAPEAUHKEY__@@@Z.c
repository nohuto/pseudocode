/*
 * XREFs of ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1801AEB3A
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1801AE592 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     IsBlockedFromOpenWithBrowse @ 0x1802A3BC0 (IsBlockedFromOpenWithBrowse.c)
 *     IsPathInOpenWithKillList @ 0x18034227C (IsPathInOpenWithKillList.c)
 * Callees:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x18002BED8 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B0C28 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D20B8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OpenHKCRApplicationKey(const unsigned __int16 *a1, char a2, HKEY *a3)
{
  unsigned int v5; // edi
  LSTATUS v7; // eax
  bool v8; // sf
  HKEY v9; // rax
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
    if ( (a2 & 4) != 0 )
      return 2147942487LL;
  }
  MakeApplicationsKeyString(a1, SubKey);
  hKey = 0LL;
  v7 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey);
  v8 = v7 < 0;
  if ( v7 > 0 )
    v8 = 1;
  if ( !v8 )
  {
    if ( (a2 & 2) != 0 && !SHQueryValueExW(hKey, L"NoOpenWith", 0LL, 0LL, 0LL, 0LL) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      return 2147942405LL;
    }
    if ( (a2 & 1) != 0 && (pcchOut = 0, AssocQueryStringByKeyW(0, ASSOCSTR_COMMAND, hKey, 0LL, 0LL, &pcchOut) < 0) )
    {
      v5 = -2147024891;
    }
    else if ( a3 )
    {
      v9 = hKey;
      hKey = 0LL;
      *a3 = v9;
    }
    goto LABEL_16;
  }
  if ( (a2 & 4) != 0 )
  {
LABEL_16:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
    return v5;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return 2147500037LL;
}
