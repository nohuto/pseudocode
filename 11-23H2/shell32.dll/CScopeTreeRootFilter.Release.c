/*
 * XREFs of ?Release@CScopeTreeRootFilter@@UEAAKXZ
 * Callers:
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??3@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScopeTreeRootFilter::Release(CScopeTreeRootFilter *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CScopeTreeRootFilter::`vftable';
    SafeRelease<IShellItem>((__int64 *)this + 3);
    operator delete(this);
  }
  return v2;
}
