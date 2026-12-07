/*
 * XREFs of GetCachedIniForFolder
 * Callers:
 *     ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z
 *     GetFolderType
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     __security_check_cookie
 *     ILCreateFromPathEx
 *     SHBindToObject
 *     SHGetIDListFromObject
 */

__int64 __fastcall GetCachedIniForFolder(IUnknown *punk, __int64 pidl, PCWSTR pszName, void **ppv)
{
  const ITEMIDLIST *v6; // rdi
  int Object; // ebx
  LPITEMIDLIST v10; // rcx
  int v11; // eax
  HRESULT v12; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  v6 = (const ITEMIDLIST *)pidl;
  Object = -2147467259;
  if ( !punk
    || (Object = IUnknown_QueryObject(punk, &OID_PrivateProfile, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, ppv),
        Object < 0) )
  {
    v10 = 0LL;
    ppidl = 0LL;
    if ( v6 )
    {
      goto LABEL_11;
    }
    if ( punk )
    {
      v11 = SHGetIDListFromObject(punk, &ppidl);
    }
    else
    {
      if ( !pszName )
      {
        goto LABEL_10;
      }
      v11 = ILCreateFromPathEx(pszName, pidl, 2, &ppidl, 0LL);
    }
    v10 = ppidl;
    Object = v11;
    v6 = ppidl;
LABEL_10:
    if ( Object < 0 )
    {
LABEL_12:
      CoTaskMemFree(v10);
      return (unsigned int)Object;
    }
LABEL_11:
    v12 = SHBindToObject(0LL, v6, 0LL, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, ppv);
    v10 = ppidl;
    Object = v12;
    goto LABEL_12;
  }
  return (unsigned int)Object;
}
