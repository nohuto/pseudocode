/*
 * XREFs of SHValidateUNC @ 0x1802C0330
 * Callers:
 *     ?TryValidateUNC@CShellExecute@@AEAA?AW4TRYRESULT@@PEAGH@Z @ 0x1800E6170 (-TryValidateUNC@CShellExecute@@AEAA-AW4TRYRESULT@@PEAGH@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A1524 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180274178 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?FindExistingDrv@@YAHPEBGPEAGK@Z @ 0x1802BF5EC (-FindExistingDrv@@YAHPEBGPEAGK@Z.c)
 *     ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x1802BF808 (-_CheckExistingNet@@YAJPEBG0H@Z.c)
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z @ 0x1802BF8FC (-_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z.c)
 */

BOOL __stdcall SHValidateUNC(HWND hwndOwner, PWSTR pszFile, UINT fConnect)
{
  const char *v3; // r9
  __int64 v4; // rsi
  UINT v5; // r15d
  char v6; // r12
  BOOL v7; // ebx
  __int64 v10; // r14
  unsigned int v11; // r14d
  const WCHAR *v12; // rcx
  int v13; // eax
  bool v14; // zf
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR RemoteName[264]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = -1LL;
  v5 = fConnect & 4;
  v6 = fConnect;
  v7 = 0;
  v10 = -1LL;
  do
    ++v10;
  while ( pszFile[v10] );
  v11 = v10 + 1;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    pszPath,
    (char *)pszFile,
    0xFFFFFFFFFFFFFFFFuLL,
    v3);
  v12 = pszPath[0];
  if ( pszPath[0] )
  {
    PathStripToRootW(pszPath[0]);
    v12 = pszPath[0];
  }
  if ( PathIsRootW(v12) )
  {
    if ( (v6 & 1) != 0 || (v13 = _CheckExistingNet(pszFile, pszPath[0], v5), v13 == 1) )
    {
      if ( !v5 && (unsigned int)FindExistingDrv(pszPath[0], RemoteName) )
        goto LABEL_23;
      v13 = _CheckNetUse(hwndOwner, pszPath[0], v6, RemoteName);
      v14 = v13 == 0;
      if ( v13 )
      {
LABEL_19:
        LOBYTE(v7) = v14;
        goto LABEL_20;
      }
      if ( !v5 )
      {
LABEL_23:
        do
          ++v4;
        while ( pszPath[0][v4] );
        StringCchCatW(RemoteName, 260LL, (char *)&pszFile[v4]);
        StringCchCopyW((char *)pszFile, v11, (char *)RemoteName);
        if ( v11 >= 4 && !pszFile[2] )
          *((_DWORD *)pszFile + 1) = 92;
        v13 = _CheckExistingNet(pszFile, pszPath[0], 0);
      }
    }
    v14 = v13 == 0;
    goto LABEL_19;
  }
  SetLastError(3u);
LABEL_20:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszPath);
  return v7;
}
