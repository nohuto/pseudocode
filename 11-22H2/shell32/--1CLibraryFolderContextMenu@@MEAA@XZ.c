/*
 * XREFs of ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x18062121C
 * Callers:
 *     ??_GCLibraryFolderContextMenu@@MEAAPEAXI@Z @ 0x180621288 (--_GCLibraryFolderContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItem2@@@@YAXPEAPEAUIShellItem2@@@Z @ 0x1804A600C (--$SafeRelease@UIShellItem2@@@@YAXPEAPEAUIShellItem2@@@Z.c)
 */

void __fastcall CLibraryFolderContextMenu::~CLibraryFolderContextMenu(CLibraryFolderContextMenu *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CLibraryFolderContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLibraryFolderContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLibraryFolderContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellItem2>((__int64 *)this + 9);
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
