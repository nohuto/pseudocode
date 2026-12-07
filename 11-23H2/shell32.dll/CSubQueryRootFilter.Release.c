/*
 * XREFs of ?Release@CSubQueryRootFilter@@UEAAKXZ
 * Callers:
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CSubQueryRootFilter::Release(CSubQueryRootFilter *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CSubQueryRootFilter::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this);
  }
  return v2;
}
