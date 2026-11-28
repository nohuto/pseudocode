/*
 * XREFs of ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803372E0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180277130 (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18033717C (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180337240 (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CUsersLibrariesFolderUI::CreateViewObject(
        CUsersLibrariesFolderUI *this,
        HWND a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int v9; // edi
  __int64 v11; // rax
  __int64 v12; // rax
  CDefBackgroundMenuCB *v13; // rax
  IContextMenuCB *v14; // rax
  IContextMenuCB *v15; // r14
  const ITEMIDLIST *v16; // rcx
  IShellFolder *v17; // rcx
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CDefBackgroundMenuCB *v20; // [rsp+80h] [rbp+7h]
  HKEY hKey; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IExplorerCommandProvider.Data1;
  v9 = -2147467263;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IExplorerCommandProvider.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IExplorerCommandProvider.Data4;
  if ( !v6 )
    return (unsigned int)CreateUsersLibrariesCommandProvider(a3, a4);
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v11 )
    return (unsigned int)CUsersLibrariesDropTarget_CreateInstance(a2, a3, a4);
  v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v12 )
  {
    hKey = 0LL;
    RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &hKey);
    v13 = (CDefBackgroundMenuCB *)operator new(0x18uLL);
    v20 = v13;
    if ( v13
      && (v14 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(v13, *((const ITEMIDLIST **)this + 3)),
          (v15 = v14) != 0LL) )
    {
      v16 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
      pdcm.cidl = 0;
      pdcm.apidl = 0LL;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.pidlFolder = v16;
      v17 = (IShellFolder *)*((_QWORD *)this + 2);
      pdcm.pcmcb = v14;
      pdcm.psf = v17;
      pdcm.hwnd = a2;
      pdcm.cKeys = 1;
      pdcm.aKeys = &hKey;
      v9 = SHCreateDefaultContextMenu(&pdcm, a3, a4);
      ((void (__fastcall *)(IContextMenuCB *))v15->lpVtbl->Release)(v15);
    }
    else
    {
      v9 = -2147024882;
    }
    RegCloseKey(hKey);
  }
  return v9;
}
