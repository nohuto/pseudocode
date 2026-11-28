/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x1802772EC
 * Callers:
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x1802773D0 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1803AE538 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1805729AC (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1805762E4 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     _CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu_::_1_::dtor$0 @ 0x180579C02 (_CLibraryPropSheetItemContextMenu--CLibraryPropSheetItemContextMenu_--_1_--dtor$0.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x180579C84 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     _CLocationContextMenu::CLocationContextMenu_::_1_::dtor$0 @ 0x18058522E (_CLocationContextMenu--CLocationContextMenu_--_1_--dtor$0.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x180585240 (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IShellItem>((__int64 *)this + 5);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
