/*
 * XREFs of ??1CIncludeInLibraryCommand@@EEAA@XZ @ 0x180570288
 * Callers:
 *     ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x180570380 (--_GCIncludeInLibraryCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CIncludeInLibraryCommand::~CIncludeInLibraryCommand(CIncludeInLibraryCommand *this)
{
  *(_QWORD *)this = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellItem>((__int64 *)this + 4);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
}
