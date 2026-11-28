/*
 * XREFs of ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z @ 0x18043FAFC
 * Callers:
 *     ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18043EF30 (-GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMyDocsFolder::_GetRealMyDocsAttributes(CMyDocsFolder *this)
{
  unsigned int v1; // ebx
  struct IBindCtx *v2; // r8
  unsigned int v4; // [rsp+30h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-30h] BYREF
  IShellFolder *psf; // [rsp+40h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-20h] BYREF

  v1 = 64;
  if ( SHGetKnownFolderIDList(&FOLDERID_Documents, 0x1000u, 0LL, &ppidl) >= 0 )
  {
    if ( SHBindToFolderIDListParentEx(
           0LL,
           ppidl,
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psf,
           &ppidlLast) >= 0 )
    {
      v4 = 0;
      _GetAttributesFromFolderAndIDList(psf, (const struct _ITEMIDLIST_RELATIVE *)ppidlLast, v2, 131136, &v4);
      v1 = v4;
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    CoTaskMemFree(ppidl);
  }
  return v1;
}
