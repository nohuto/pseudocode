/*
 * XREFs of ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z @ 0x1803BE40C
 * Callers:
 *     ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803BD8E0 (-GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18002272C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMyDocsFolder::_GetRealMyDocsAttributes(CMyDocsFolder *this)
{
  unsigned int v1; // ebx
  struct IBindCtx *v2; // r8
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-18h] BYREF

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
      v1 = SHGetAttributesWithBindCtx(psf, (const struct _ITEMIDLIST_RELATIVE *)ppidlLast, v2, 131136);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    CoTaskMemFree(ppidl);
  }
  return v1;
}
