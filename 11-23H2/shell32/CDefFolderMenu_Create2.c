/*
 * XREFs of CDefFolderMenu_Create2 @ 0x1802BFC40
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C360 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHELL32_CDefFolderMenu_Create2 @ 0x18038A230 (SHELL32_CDefFolderMenu_Create2.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180576920 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2Ex @ 0x1801A574A (CDefFolderMenu_Create2Ex.c)
 */

HRESULT __stdcall CDefFolderMenu_Create2(
        LPCITEMIDLIST pidlFolder,
        HWND hwnd,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IShellFolder *psf,
        LPFNDFMCALLBACK pfn,
        UINT nKeys,
        const HKEY *ahkeys,
        IContextMenu **ppcm)
{
  IContextMenuCB *v13; // rax
  IContextMenuCB *v14; // rbx
  HRESULT v15; // edi

  v13 = (IContextMenuCB *)operator new(0x18uLL);
  v14 = v13;
  if ( v13 )
  {
    v13->lpVtbl = (struct IContextMenuCBVtbl *)&CContextMenuCBImpl::`vftable';
    v13[2].lpVtbl = (struct IContextMenuCBVtbl *)pfn;
    LODWORD(v13[1].lpVtbl) = 1;
    v15 = CDefFolderMenu_Create2Ex(pidlFolder, hwnd, cidl, apidl, psf, v13, nKeys, ahkeys, (void **)ppcm);
    ((void (__fastcall *)(IContextMenuCB *))v14->lpVtbl->Release)(v14);
  }
  else
  {
    v15 = -2147024882;
    *ppcm = 0LL;
  }
  return v15;
}
