/*
 * XREFs of ??1CShellDispatch@@MEAA@XZ
 * Callers:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellDispatch::~CShellDispatch(CShellDispatch *this)
{
  *(_QWORD *)this = &CShellDispatch::`vftable'{for `IShellDispatch6'};
  *((_QWORD *)this + 1) = &CShellDispatch::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShellDispatch::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 9);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 7);
}
