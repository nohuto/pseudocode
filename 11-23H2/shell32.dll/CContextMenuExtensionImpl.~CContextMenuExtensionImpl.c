/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ
 *     ??1CLocationContextMenu@@MEAA@XZ
 *     ??1COpenSearchContextMenu@@MEAA@XZ
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z
 *     _CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu_::_1_::dtor$0
 *     _CLocationContextMenu::CLocationContextMenu_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuExtensionImpl::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IShellItem>((__int64 *)this + 5);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
