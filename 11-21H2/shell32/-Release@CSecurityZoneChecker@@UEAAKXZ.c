/*
 * XREFs of ?Release@CSecurityZoneChecker@@UEAAKXZ @ 0x1803BE6C0
 * Callers:
 *     CSecurityZoneChecker_CreateInstance @ 0x1803BECA0 (CSecurityZoneChecker_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CSecurityZoneChecker::Release(CSecurityZoneChecker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSecurityZoneChecker::`vftable';
    operator delete(this);
  }
  return v1;
}
