/*
 * XREFs of ??1CLibrarySimpleRibbonCommand@@EEAA@XZ
 * Callers:
 *     ??_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??1CLibraryBaseRibbonCommand@@MEAA@XZ
 */

void __fastcall CLibrarySimpleRibbonCommand::~CLibrarySimpleRibbonCommand(CLibrarySimpleRibbonCommand *this)
{
  *(_QWORD *)this = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellItem>((__int64 *)this + 5);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
}
