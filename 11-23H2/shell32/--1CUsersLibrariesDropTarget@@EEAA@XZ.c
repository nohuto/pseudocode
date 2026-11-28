/*
 * XREFs of ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x1803AED5C
 * Callers:
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1803AEDE4 (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z @ 0x1800BA4FC (--$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CUsersLibrariesDropTarget::~CUsersLibrariesDropTarget(CUsersLibrariesDropTarget *this)
{
  *(_QWORD *)this = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IDropTarget>((__int64 *)this + 11);
  SafeRelease<IShellItem>((__int64 *)this + 10);
  CIDLDropTarget::~CIDLDropTarget(this);
}
