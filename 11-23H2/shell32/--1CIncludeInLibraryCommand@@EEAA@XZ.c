/*
 * XREFs of ??1CIncludeInLibraryCommand@@EEAA@XZ @ 0x18061E2F8
 * Callers:
 *     ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x18061E3F0 (--_GCIncludeInLibraryCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CIncludeInLibraryCommand::~CIncludeInLibraryCommand(CIncludeInLibraryCommand *this)
{
  *(_QWORD *)this = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellItem>((__int64 *)this + 4);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
}
