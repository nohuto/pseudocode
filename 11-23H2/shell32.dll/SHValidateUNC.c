/*
 * XREFs of SHValidateUNC
 * Callers:
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?TryValidateUNC@CShellExecute@@AEAA?AW4TRYRESULT@@PEAGH@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_CheckExistingNet@@YAJPEBG0H@Z
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z
 *     ?FindExistingDrv@@YAHPEBGPEAGK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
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
  int v14; // eax
  bool v15; // zf
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR RemoteName[264]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = -1LL;
  v5 = fConnect & 4;
  v6 = fConnect;
  v7 = 0;
  v10 = -1LL;
  do
  {
    ++v10;
  }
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
  if ( !PathIsRootW(v12) )
  {
    SetLastError(3u);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszPath);
    return 0;
  }
  if ( (v6 & 1) == 0 )
  {
    v14 = _CheckExistingNet(pszFile, pszPath[0], v5);
    if ( v14 != 1 )
    {
      goto LABEL_18;
    }
  }
  if ( !v5 && (unsigned int)FindExistingDrv(pszPath[0], RemoteName) )
  {
    goto LABEL_13;
  }
  v14 = _CheckNetUse(hwndOwner, pszPath[0], v6, RemoteName);
  v15 = v14 == 0;
  if ( !v14 )
  {
    if ( v5 )
    {
LABEL_18:
      v15 = v14 == 0;
      goto LABEL_19;
    }
    do
    {
LABEL_13:
      ++v4;
    }
    while ( pszPath[0][v4] );
    StringCchCatW(RemoteName, 260LL, (char *)&pszFile[v4]);
    StringCchCopyW((char *)pszFile, v11, (char *)RemoteName);
    if ( v11 >= 4 && !pszFile[2] )
    {
      *((_DWORD *)pszFile + 1) = 92;
    }
    v14 = _CheckExistingNet(pszFile, pszPath[0], 0);
    goto LABEL_18;
  }
LABEL_19:
  LOBYTE(v7) = v15;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszPath);
  return v7;
}
