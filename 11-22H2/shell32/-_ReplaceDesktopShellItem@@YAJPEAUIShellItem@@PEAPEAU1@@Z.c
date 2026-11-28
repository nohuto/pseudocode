/*
 * XREFs of ?_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18005FDB8
 * Callers:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18005FC3C (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall _ReplaceDesktopShellItem(IUnknown *a1, struct IShellItem **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST v4; // rcx
  HRESULT v6; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
  {
    if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)ppidl) )
    {
      v6 = SHGetKnownFolderItem(
             &FOLDERID_Desktop,
             KF_FLAG_NO_ALIAS,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)a2);
      v4 = ppidl;
      v3 = v6;
    }
    else
    {
      v3 = -2147467259;
    }
    CoTaskMemFree(v4);
  }
  return (unsigned int)v3;
}
