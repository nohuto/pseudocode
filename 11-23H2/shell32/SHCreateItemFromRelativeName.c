/*
 * XREFs of SHCreateItemFromRelativeName @ 0x1802B9410
 * Callers:
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18026EA48 (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x1802EA744 (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180388870 (-CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1803895E0 (-RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180548CF0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18054EF48 (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1805505FC (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18055DFD0 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x18062E490 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180012700 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemFromRelativeName(
        IShellItem *psiParent,
        PCWSTR pszName,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  int v8; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-38h] BYREF
  IShellFolder *psfRoot; // [rsp+48h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-20h] BYREF

  *ppv = 0LL;
  v8 = ((__int64 (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, IShellFolder **))psiParent->lpVtbl->BindToHandler)(
         psiParent,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &psfRoot);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, IBindCtx *, PCWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))psfRoot->lpVtbl->ParseDisplayName)(
           psfRoot,
           0LL,
           pbc,
           pszName,
           0LL,
           &pidl,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = SHBindToFolderIDListParentEx(
             psfRoot,
             pidl,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)&psfParent,
             &ppidlLast);
      if ( v8 >= 0 )
      {
        v8 = SHCreateItemWithParent(0LL, psfParent, ppidlLast, riid, ppv);
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
  }
  return v8;
}
