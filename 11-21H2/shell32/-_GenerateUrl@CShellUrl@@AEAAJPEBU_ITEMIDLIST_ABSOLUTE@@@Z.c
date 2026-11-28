/*
 * XREFs of ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AC738
 * Callers:
 *     ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1803AB0B0 (-GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D8864 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18016CE52 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x18025EAD0 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     SHCleanupUrlForDisplay @ 0x18058E664 (SHCleanupUrlForDisplay.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellUrl::_GenerateUrl(LPWSTR *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // r14d
  int v5; // ebx
  void *v6; // rdi
  DWORD LastError; // ebx
  const char *v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned __int64 v11; // rdi
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  void *v14; // [rsp+28h] [rbp-18h] BYREF

  v4 = -2147024882;
  if ( (unsigned int)CShellUrl::_IsFilePidl((CShellUrl *)this, a2) )
  {
    pv = 0LL;
    v5 = DisplayNameOfAsString(0LL, a2, 0x8000u, (unsigned __int16 **)&pv);
    if ( v5 < 0 )
      goto LABEL_20;
    if ( StrCmpNW((PCWSTR)pv, L"::{", 3) )
    {
LABEL_19:
      Str_SetPtrW(this + 2, (LPCWSTR)pv);
      goto LABEL_20;
    }
    v6 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v6);
      SetLastError(LastError);
    }
    pv = 0LL;
    v5 = DisplayNameOfAsString(0LL, a2, 0, (unsigned __int16 **)&pv);
  }
  else
  {
    pv = 0LL;
    v5 = DisplayNameOfAsString(0LL, a2, 0xC000u, (unsigned __int16 **)&pv);
    if ( v5 < 0 )
      goto LABEL_20;
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)pv + v10) );
    if ( (unsigned __int64)(v10 + 1) <= 0x824 )
    {
      v11 = 2084LL;
    }
    else
    {
      do
        ++v9;
      while ( *((_WORD *)pv + v9) );
      v11 = v9 + 1;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v14,
      (char *)pv,
      v11,
      v8);
    if ( v14 )
    {
      SHCleanupUrlForDisplay(v14, (unsigned int)v11);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
        &pv,
        &v14);
    }
    else
    {
      v5 = -2147024882;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
  }
  if ( v5 >= 0 )
    goto LABEL_19;
LABEL_20:
  if ( !this[2] || (v4 = v5, v5 < 0) )
    Str_SetPtrW(this + 2, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  return v4;
}
