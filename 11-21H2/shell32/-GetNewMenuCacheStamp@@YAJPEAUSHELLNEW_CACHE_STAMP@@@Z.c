/*
 * XREFs of ?GetNewMenuCacheStamp@@YAJPEAUSHELLNEW_CACHE_STAMP@@@Z @ 0x180015DE8
 * Callers:
 *     ?ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ @ 0x180015ED0 (-ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetNewMenuCacheStamp(struct SHELLNEW_CACHE_STAMP *a1)
{
  LSTATUS v1; // eax
  unsigned int v2; // ebx
  unsigned int v4; // eax
  __int64 v5; // rdx
  unsigned int pvData; // [rsp+20h] [rbp-38h]
  struct SHELLNEW_CACHE_STAMP *v7; // [rsp+30h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = a1;
  *(_QWORD *)a1 = 0LL;
  hkey = 0LL;
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
         0,
         0x20019u,
         &hkey);
  v2 = v1;
  if ( v1 > 0 )
    v2 = (unsigned __int16)v1 | 0x80070000;
  if ( (v2 & 0x80000000) == 0 )
  {
    pcbData = 8;
    v4 = SHQueryValueExW(hkey, L"~reserved~", 0LL, 0LL, &v7, &pcbData);
    if ( v4 )
    {
      v2 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x854,
             (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
             (const char *)v4,
             pvData);
      goto LABEL_5;
    }
    if ( pcbData == 8 )
    {
      v2 = 0;
      goto LABEL_5;
    }
    v2 = -2147019873;
    v5 = 2133LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)v2,
      pvData);
    goto LABEL_5;
  }
  if ( v2 != -2147024894 )
  {
    v5 = 2128LL;
    goto LABEL_12;
  }
LABEL_5:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  return v2;
}
