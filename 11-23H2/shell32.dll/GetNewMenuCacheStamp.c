/*
 * XREFs of ?GetNewMenuCacheStamp@@YAJPEAUSHELLNEW_CACHE_STAMP@@@Z
 * Callers:
 *     ?IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetNewMenuCacheStamp(struct SHELLNEW_CACHE_STAMP *a1)
{
  LSTATUS v2; // eax
  signed int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // eax
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)a1 = 0LL;
  hkey = 0LL;
  v2 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
         0,
         0x20019u,
         &hkey);
  v3 = v2;
  if ( v2 > 0 )
  {
    v3 = (unsigned __int16)v2 | 0x80070000;
  }
  if ( v3 < 0 )
  {
    v4 = -2147024894;
    if ( v3 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2164LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v3);
      v4 = v3;
    }
    goto LABEL_10;
  }
  pcbData = 8;
  v5 = SHQueryValueExW(hkey, L"~reserved~", 0LL, 0LL, a1, &pcbData);
  if ( v5 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           2168LL,
           (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
           (const char *)v5);
LABEL_10:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hkey);
    return v4;
  }
  if ( pcbData != 8 )
  {
    v4 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2169LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)0x8007139FLL);
    goto LABEL_10;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  return 0LL;
}
