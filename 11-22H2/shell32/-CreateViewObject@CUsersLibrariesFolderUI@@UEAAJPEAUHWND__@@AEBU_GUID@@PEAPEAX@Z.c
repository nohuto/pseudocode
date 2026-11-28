/*
 * XREFs of ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AF7E0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18006A9D0 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802BABDC (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AF68C (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AF744 (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CUsersLibrariesFolderUI::CreateViewObject(
        CUsersLibrariesFolderUI *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // ebx
  GUID *v9; // r8
  void **v10; // r9
  CDefBackgroundMenuCB *v12; // rax
  IContextMenuCB *v13; // rax
  IContextMenuCB *v14; // r14
  const ITEMIDLIST *v15; // rcx
  IShellFolder *v16; // rcx
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CDefBackgroundMenuCB *v19; // [rsp+80h] [rbp+7h]
  HKEY hKey; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = -2147467263;
  if ( IsEqualGUID(a3, &IID_IExplorerCommandProvider) )
    return (unsigned int)CreateUsersLibrariesCommandProvider(v9, v10);
  if ( IsEqualGUID(v9, &IID_IDropTarget) )
    return (unsigned int)CUsersLibrariesDropTarget_CreateInstance(a2, a3, a4);
  if ( IsEqualGUID(a3, &IID_IContextMenu) )
  {
    hKey = 0LL;
    RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &hKey);
    v12 = (CDefBackgroundMenuCB *)operator new(0x18uLL);
    v19 = v12;
    if ( v12
      && (v13 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(v12, *((const ITEMIDLIST **)this + 3)),
          (v14 = v13) != 0LL) )
    {
      v15 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
      pdcm.cidl = 0;
      pdcm.apidl = 0LL;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.pidlFolder = v15;
      v16 = (IShellFolder *)*((_QWORD *)this + 2);
      pdcm.pcmcb = v13;
      pdcm.psf = v16;
      pdcm.hwnd = a2;
      pdcm.cKeys = 1;
      pdcm.aKeys = &hKey;
      v8 = SHCreateDefaultContextMenu(&pdcm, a3, a4);
      ((void (__fastcall *)(IContextMenuCB *))v14->lpVtbl->Release)(v14);
    }
    else
    {
      v8 = -2147024882;
    }
    RegCloseKey(hKey);
  }
  return v8;
}
