/*
 * XREFs of ??1CIncludeInLibraryContextMenu@@EEAA@XZ @ 0x180064C80
 * Callers:
 *     ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z @ 0x180064D50 (--_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180064D8C (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIncludeInLibraryContextMenu::~CIncludeInLibraryContextMenu(CIncludeInLibraryContextMenu *this)
{
  *(_QWORD *)this = &CIncludeInLibraryContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CIncludeInLibraryContextMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IShellItem>((char *)this + 48);
  SafeRelease<IUpdatableItemSet>((char *)this + 56);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
