/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x18061E334
 * Callers:
 *     _CIncludeInLibraryCommand::CIncludeInLibraryCommand_::_1_::dtor$0 @ 0x18061E238 (_CIncludeInLibraryCommand--CIncludeInLibraryCommand_--_1_--dtor$0.c)
 *     _CLibraryLocationCommand::CLibraryLocationCommand_::_1_::dtor$0 @ 0x18061E2C6 (_CLibraryLocationCommand--CLibraryLocationCommand_--_1_--dtor$0.c)
 *     ??1CIncludeInLibraryCommand@@EEAA@XZ @ 0x18061E2F8 (--1CIncludeInLibraryCommand@@EEAA@XZ.c)
 *     ??1CLibraryLocationCommand@@EEAA@XZ @ 0x18061E364 (--1CLibraryLocationCommand@@EEAA@XZ.c)
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x18061E3A8 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
