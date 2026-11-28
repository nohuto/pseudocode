/*
 * XREFs of ??1CLibraryDropTarget@@EEAA@XZ @ 0x18062DF14
 * Callers:
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x18062DF58 (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CLibraryDropTarget::~CLibraryDropTarget(CLibraryDropTarget *this)
{
  *(_QWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellItem>((__int64 *)this + 10);
  SafeRelease<IShellItem>((__int64 *)this + 11);
  CIDLDropTarget::~CIDLDropTarget(this);
}
