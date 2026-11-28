/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x18061ED84
 * Callers:
 *     _CIncludeInLibraryCommand::CIncludeInLibraryCommand_::_1_::dtor$0 @ 0x18061EC88 (_CIncludeInLibraryCommand--CIncludeInLibraryCommand_--_1_--dtor$0.c)
 *     _CLibraryLocationCommand::CLibraryLocationCommand_::_1_::dtor$0 @ 0x18061ED16 (_CLibraryLocationCommand--CLibraryLocationCommand_--_1_--dtor$0.c)
 *     ??1CIncludeInLibraryCommand@@EEAA@XZ @ 0x18061ED48 (--1CIncludeInLibraryCommand@@EEAA@XZ.c)
 *     ??1CLibraryLocationCommand@@EEAA@XZ @ 0x18061EDB4 (--1CLibraryLocationCommand@@EEAA@XZ.c)
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x18061EDF8 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
