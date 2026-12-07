/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ
 * Callers:
 *     ??1CIncludeInLibraryCommand@@EEAA@XZ
 *     ??1CLibraryLocationCommand@@EEAA@XZ
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ
 *     _CIncludeInLibraryCommand::CIncludeInLibraryCommand_::_1_::dtor$0
 *     _CLibraryLocationCommand::CLibraryLocationCommand_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
