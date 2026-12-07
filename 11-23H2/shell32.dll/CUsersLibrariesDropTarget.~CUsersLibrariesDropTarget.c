/*
 * XREFs of ??1CUsersLibrariesDropTarget@@EEAA@XZ
 * Callers:
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??1CIDLDropTarget@@MEAA@XZ
 */

void __fastcall CUsersLibrariesDropTarget::~CUsersLibrariesDropTarget(CUsersLibrariesDropTarget *this)
{
  *(_QWORD *)this = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IDropTarget>((__int64 *)this + 11);
  SafeRelease<IShellItem>((__int64 *)this + 10);
  CIDLDropTarget::~CIDLDropTarget(this);
}
