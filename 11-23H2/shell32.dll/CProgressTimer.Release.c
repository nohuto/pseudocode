/*
 * XREFs of ?Release@CProgressTimer@@UEAAKXZ
 * Callers:
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressTimer::Release(CProgressTimer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CProgressTimer::`vftable';
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    operator delete(this);
  }
  return v2;
}
