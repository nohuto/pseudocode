/*
 * XREFs of ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x18033706C
 * Callers:
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1803370F4 (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z @ 0x180053900 (--$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CUsersLibrariesDropTarget::~CUsersLibrariesDropTarget(CUsersLibrariesDropTarget *this)
{
  *(_QWORD *)this = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IDropTarget>((__int64 *)this + 11);
  SafeRelease<IShellItem>((__int64 *)this + 10);
  CIDLDropTarget::~CIDLDropTarget(this);
}
