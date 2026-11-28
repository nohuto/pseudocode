/*
 * XREFs of ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x180416A50
 * Callers:
 *     ?Release@CCPLSearchTarget@@W7EAAKXZ @ 0x1801742D0 (-Release@CCPLSearchTarget@@W7EAAKXZ.c)
 *     CCPLSearchTarget_CreateInstance @ 0x1804180B0 (CCPLSearchTarget_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
