/*
 * XREFs of ??1CLibraryPropHandler@@EEAA@XZ @ 0x1806287B4
 * Callers:
 *     ??_ECLibraryPropHandler@@EEAAPEAXI@Z @ 0x1806288E0 (--_ECLibraryPropHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1PropSheetAccAnnotation@@QEAA@XZ @ 0x1801136A0 (--1PropSheetAccAnnotation@@QEAA@XZ.c)
 */

void __fastcall CLibraryPropHandler::~CLibraryPropHandler(CLibraryPropHandler *this)
{
  *(_QWORD *)this = &CLibraryPropHandler::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 1) = &CLibraryPropHandler::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CLibraryPropHandler::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 3) = &CLibraryPropHandler::`vftable'{for `CSaveLocationPropertyBag'};
  *((_QWORD *)this + 49) = &CLibraryPropHandler::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 50) = &CLibraryPropHandler::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 51) = &CLibraryPropHandler::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 52) = &CLibraryPropHandler::`vftable'{for `INamespaceWalkCB2'};
  PropSheetAccAnnotation::~PropSheetAccAnnotation((__int64 *)this + 126);
  CManageLibraryLocationBase::~CManageLibraryLocationBase(this);
}
