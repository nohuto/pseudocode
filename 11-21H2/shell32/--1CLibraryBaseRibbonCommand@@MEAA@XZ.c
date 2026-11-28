/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x1805702C4
 * Callers:
 *     _CIncludeInLibraryCommand::CIncludeInLibraryCommand_::_1_::dtor$0 @ 0x1805701C8 (_CIncludeInLibraryCommand--CIncludeInLibraryCommand_--_1_--dtor$0.c)
 *     _CLibraryLocationCommand::CLibraryLocationCommand_::_1_::dtor$0 @ 0x180570256 (_CLibraryLocationCommand--CLibraryLocationCommand_--_1_--dtor$0.c)
 *     ??1CIncludeInLibraryCommand@@EEAA@XZ @ 0x180570288 (--1CIncludeInLibraryCommand@@EEAA@XZ.c)
 *     ??1CLibraryLocationCommand@@EEAA@XZ @ 0x1805702F4 (--1CLibraryLocationCommand@@EEAA@XZ.c)
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x180570338 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
