/*
 * XREFs of ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z
 * Callers:
 *     ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToFolderIDListParentEx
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
      _GetAttributesFromFolderAndIDList(psf, ppidlLast, v2, 131136, &v4);
      v1 = v4;
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    CoTaskMemFree(ppidl);
  }
  return v1;
}
