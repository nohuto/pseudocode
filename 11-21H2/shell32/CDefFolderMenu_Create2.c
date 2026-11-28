/*
 * XREFs of CDefFolderMenu_Create2 @ 0x18027ACC0
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B5A40 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHELL32_CDefFolderMenu_Create2 @ 0x180314AB0 (SHELL32_CDefFolderMenu_Create2.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804DDED0 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2Ex @ 0x18027ADB4 (CDefFolderMenu_Create2Ex.c)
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
  int v9; // r14d
  int v10; // edi
  int v12; // ebp
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  HRESULT v15; // edi

  v9 = (int)pidlFolder;
  v10 = (int)apidl;
  v12 = (int)hwnd;
  v13 = operator new(0x18uLL);
  v14 = v13;
  if ( v13 )
  {
    *v13 = &CContextMenuCBImpl::`vftable';
    v13[2] = pfn;
    *((_DWORD *)v13 + 2) = 1;
    v15 = CDefFolderMenu_Create2Ex(
            v9,
            v12,
            cidl,
            v10,
            (__int64)psf,
            (__int64)v13,
            nKeys,
            (__int64)ahkeys,
            (void **)ppcm);
    (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
  }
  else
  {
    v15 = -2147024882;
    *ppcm = 0LL;
  }
  return v15;
}
