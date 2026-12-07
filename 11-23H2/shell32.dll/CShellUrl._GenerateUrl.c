/*
 * XREFs of ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 *     SHCleanupUrlForDisplay
 *     Str_SetPtrW
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellUrl::_GenerateUrl(LPWSTR *this, const ITEMIDLIST *a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  const char *v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // rdi
  PCWSTR psz1; // [rsp+20h] [rbp-20h] BYREF
  WCHAR *v12; // [rsp+28h] [rbp-18h] BYREF

  v4 = -2147024882;
  if ( (unsigned int)CShellUrl::_IsFilePidl((CShellUrl *)this, a2) )
  {
    psz1 = 0LL;
    v5 = DisplayNameOfAsString(0LL, a2, 0x8000u, (unsigned __int16 **)&psz1);
    if ( v5 < 0 )
    {
      goto LABEL_20;
    }
    if ( StrCmpNW(psz1, L"::{", 3) )
    {
LABEL_19:
      Str_SetPtrW(this + 2, psz1);
      goto LABEL_20;
    }
    if ( psz1 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset((LPVOID)psz1);
    }
    psz1 = 0LL;
    v5 = DisplayNameOfAsString(0LL, a2, 0, (unsigned __int16 **)&psz1);
  }
  else
  {
    psz1 = 0LL;
    v5 = DisplayNameOfAsString(0LL, a2, 0xC000u, (unsigned __int16 **)&psz1);
    if ( v5 < 0 )
    {
      goto LABEL_20;
    }
    v7 = -1LL;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( psz1[v8] );
    if ( (unsigned __int64)(v8 + 1) <= 0x824 )
    {
      v9 = 2084LL;
    }
    else
    {
      do
      {
        ++v7;
      }
      while ( psz1[v7] );
      v9 = v7 + 1;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v12,
      (char *)psz1,
      v9,
      v6);
    if ( v12 )
    {
      SHCleanupUrlForDisplay(v12, v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
        (void **)&psz1,
        (void **)&v12);
    }
    else
    {
      v5 = -2147024882;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
  }
  if ( v5 >= 0 )
  {
    goto LABEL_19;
  }
LABEL_20:
  if ( !this[2] || (v4 = v5, v5 < 0) )
  {
    Str_SetPtrW(this + 2, 0LL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&psz1);
  return v4;
}
