/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x18049C69C
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18049C6D0 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
