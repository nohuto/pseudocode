/*
 * XREFs of GetCachedIniForFolder @ 0x180260100
 * Callers:
 *     GetFolderType @ 0x18025472C (GetFolderType.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1802D1540 (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z @ 0x1803903A0 (-_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1804B66DC (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A721C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1802CD6E8 (ILCreateFromPathEx.c)
 */

__int64 __fastcall GetCachedIniForFolder(IUnknown *punk, LPCITEMIDLIST pidl, PCWSTR pszName, void **ppv)
{
  int Object; // ebx
  LPITEMIDLIST v9; // rcx
  HRESULT v10; // eax
  HRESULT v11; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  Object = -2147467259;
  if ( !punk
    || (Object = IUnknown_QueryObject(punk, &OID_PrivateProfile, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, ppv),
        Object < 0) )
  {
    v9 = 0LL;
    ppidl = 0LL;
    if ( pidl )
      goto LABEL_10;
    if ( punk )
    {
      v10 = SHGetIDListFromObject(punk, &ppidl);
    }
    else
    {
      if ( !pszName )
        goto LABEL_9;
      v10 = ILCreateFromPathEx(pszName, 0LL);
    }
    v9 = ppidl;
    Object = v10;
    pidl = ppidl;
LABEL_9:
    if ( Object < 0 )
    {
LABEL_11:
      CoTaskMemFree(v9);
      return (unsigned int)Object;
    }
LABEL_10:
    v11 = SHBindToObject(0LL, pidl, 0LL, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, ppv);
    v9 = ppidl;
    Object = v11;
    goto LABEL_11;
  }
  return (unsigned int)Object;
}
