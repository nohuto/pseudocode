/*
 * XREFs of GetCachedIniForFolder @ 0x18006B0BC
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x18000E0D4 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     GetFolderType @ 0x180296DA0 (GetFolderType.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x180329510 (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z @ 0x180410260 (-_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009A4F0 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1801AB218 (ILCreateFromPathEx.c)
 */

__int64 __fastcall GetCachedIniForFolder(IUnknown *punk, LPCITEMIDLIST pidl, PCWSTR pszName, void **ppv)
{
  int Object; // ebx
  LPITEMIDLIST v10; // rcx
  HRESULT v11; // eax
  HRESULT v12; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  Object = -2147467259;
  if ( !punk
    || (Object = IUnknown_QueryObject(punk, &OID_PrivateProfile, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, ppv),
        Object < 0) )
  {
    v10 = 0LL;
    ppidl = 0LL;
    if ( pidl )
      goto LABEL_11;
    if ( punk )
    {
      v11 = SHGetIDListFromObject(punk, &ppidl);
    }
    else
    {
      if ( !pszName )
        goto LABEL_10;
      v11 = ILCreateFromPathEx(pszName, 0LL);
    }
    v10 = ppidl;
    Object = v11;
    pidl = ppidl;
LABEL_10:
    if ( Object < 0 )
    {
LABEL_12:
      CoTaskMemFree(v10);
      return (unsigned int)Object;
    }
LABEL_11:
    v12 = SHBindToObject(0LL, pidl, 0LL, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, ppv);
    v10 = ppidl;
    Object = v12;
    goto LABEL_12;
  }
  return (unsigned int)Object;
}
