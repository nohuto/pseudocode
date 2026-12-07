/*
 * XREFs of ?Release@CCPLSearchTarget@@UEAAKXZ
 * Callers:
 *     ?Release@CCPLSearchTarget@@W7EAAKXZ
 *     CCPLSearchTarget_CreateInstance
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCPLSearchTarget::Release(CCPLSearchTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    *((_QWORD *)this + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
    operator delete(this);
  }
  return v1;
}
