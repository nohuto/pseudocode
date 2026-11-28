/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x18005C1CC
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x18005C174 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x1802BAFC0 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x18062121C (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x180624B74 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     _CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu_::_1_::dtor$0 @ 0x1806287A1 (_CLibraryPropSheetItemContextMenu--CLibraryPropSheetItemContextMenu_--_1_--dtor$0.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x180628840 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     _CLocationContextMenu::CLocationContextMenu_::_1_::dtor$0 @ 0x180633EA9 (_CLocationContextMenu--CLocationContextMenu_--_1_--dtor$0.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x180633EBC (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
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
