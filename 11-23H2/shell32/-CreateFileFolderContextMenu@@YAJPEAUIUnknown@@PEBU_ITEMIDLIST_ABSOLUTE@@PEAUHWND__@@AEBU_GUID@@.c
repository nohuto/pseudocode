/*
 * XREFs of ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BB1BC
 * Callers:
 *     SHELL32_CreateFileFolderContextMenu @ 0x1801B47A0 (SHELL32_CreateFileFolderContextMenu.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18006B5E0 (SHCreateDefaultContextMenu.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802BAA3C (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BDB40 (-SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CreateFileFolderContextMenu(
        struct IUnknown *a1,
        const ITEMIDLIST *a2,
        HWND a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT v8; // ebx
  CDefBackgroundMenuCB *v9; // rax
  IContextMenuCB *v10; // rax
  const struct _GUID *v11; // rdx
  IContextMenuCB *v12; // rdi
  IShellFolder *v14; // [rsp+28h] [rbp-49h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-41h] BYREF

  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellFolder **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v14);
  if ( v8 >= 0 )
  {
    v9 = (CDefBackgroundMenuCB *)operator new(0x18uLL);
    if ( v9 && (v10 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(v9, a2), (v12 = v10) != 0LL) )
    {
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      pdcm.psf = v14;
      pdcm.hwnd = a3;
      pdcm.pcmcb = v10;
      pdcm.pidlFolder = a2;
      v8 = SetAssociationInfoForBackgroundMenu(a2, v11, (void **)&pdcm.punkAssociationInfo);
      if ( v8 >= 0 )
      {
        v8 = SHCreateDefaultContextMenu(&pdcm, a4, ppv);
        ((void (__fastcall *)(IUnknown *))pdcm.punkAssociationInfo->lpVtbl->Release)(pdcm.punkAssociationInfo);
      }
      ((void (__fastcall *)(IContextMenuCB *))v12->lpVtbl->Release)(v12);
    }
    else
    {
      v8 = -2147024882;
    }
    ((void (__fastcall *)(IShellFolder *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)v8;
}
