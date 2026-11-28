/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x18041663C
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x180416670 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
