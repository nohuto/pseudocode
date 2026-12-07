/*
 * XREFs of ??1CIncludeInLibraryCommand@@EEAA@XZ
 * Callers:
 *     ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??1CLibraryBaseRibbonCommand@@MEAA@XZ
 */

void __fastcall CIncludeInLibraryCommand::~CIncludeInLibraryCommand(CIncludeInLibraryCommand *this)
{
  *(_QWORD *)this = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellItem>((__int64 *)this + 4);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
}
