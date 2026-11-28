/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x18005D55C
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x18005D504 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x1802BAE20 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1806207CC (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x180624124 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     _CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu_::_1_::dtor$0 @ 0x180627D51 (_CLibraryPropSheetItemContextMenu--CLibraryPropSheetItemContextMenu_--_1_--dtor$0.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x180627DF0 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     _CLocationContextMenu::CLocationContextMenu_::_1_::dtor$0 @ 0x180633459 (_CLocationContextMenu--CLocationContextMenu_--_1_--dtor$0.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x18063346C (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuExtensionImpl::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IShellItem>((char *)this + 40);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 24);
}
