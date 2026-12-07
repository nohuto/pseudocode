/*
 * XREFs of ??1CLibraryLocationCommand@@EEAA@XZ
 * Callers:
 *     ??_ECLibraryLocationCommand@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??1CLibraryBaseRibbonCommand@@MEAA@XZ
 */

void __fastcall CLibraryLocationCommand::~CLibraryLocationCommand(CLibraryLocationCommand *this)
{
  *(_QWORD *)this = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellItem>((__int64 *)this + 4);
  SafeRelease<IShellItem>((__int64 *)this + 6);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
}
