/*
 * XREFs of ??0CLibraryPropHandler@@QEAA@XZ @ 0x18062866C
 * Callers:
 *     CLibraryPropHandler_CreateInstance @ 0x18062DE10 (CLibraryPropHandler_CreateInstance.c)
 * Callees:
 *     <none>
 */

CLibraryPropHandler *__fastcall CLibraryPropHandler::CLibraryPropHandler(CLibraryPropHandler *this)
{
  CLibraryPropHandler *result; // rax

  *((_DWORD *)this + 96) = 1;
  *((_QWORD *)this + 40) = 0LL;
  *(_QWORD *)this = &CLibraryPropHandler::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 1) = &CLibraryPropHandler::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CLibraryPropHandler::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 3) = &CLibraryPropHandler::`vftable'{for `CSaveLocationPropertyBag'};
  *((_QWORD *)this + 49) = &CLibraryPropHandler::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 50) = &CLibraryPropHandler::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 51) = &CLibraryPropHandler::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 52) = &CLibraryPropHandler::`vftable'{for `INamespaceWalkCB2'};
  result = this;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 126) = 0LL;
  *((_QWORD *)this + 127) = 0LL;
  *((_QWORD *)this + 125) = 0LL;
  return result;
}
