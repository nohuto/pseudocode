/*
 * XREFs of ??1CLibraryLocationCommand@@EEAA@XZ @ 0x18061E364
 * Callers:
 *     ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x18061E430 (--_ECLibraryLocationCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CLibraryLocationCommand::~CLibraryLocationCommand(CLibraryLocationCommand *this)
{
  *(_QWORD *)this = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellItem>((__int64 *)this + 4);
  SafeRelease<IShellItem>((__int64 *)this + 6);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
}
