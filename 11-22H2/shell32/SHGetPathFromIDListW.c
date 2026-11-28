/*
 * XREFs of SHGetPathFromIDListW @ 0x1800A4D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHGetPathFromIDListAlloc @ 0x1800A43A0 (SHGetPathFromIDListAlloc.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  LPWSTR v2; // rbx
  int v3; // edi
  __int64 v4; // rcx
  char *v5; // rdx
  WCHAR v6; // ax
  char *v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = pszPath;
  *pszPath = 0;
  if ( !pidl )
    return 0;
  v8 = 0LL;
  v3 = SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pidl, (LPWSTR *)&v8, 2);
  if ( v3 >= 0 )
  {
    v4 = 260LL;
    v5 = (char *)(v8 - (char *)v2);
    v3 = 0;
    while ( v4 != -2147483386 )
    {
      v6 = *(LPWSTR)((char *)v2 + (_QWORD)v5);
      if ( !v6 )
        break;
      *v2++ = v6;
      if ( !--v4 )
      {
        --v2;
        v3 = -2147024774;
        break;
      }
    }
    *v2 = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v8);
  return v3 >= 0;
}
