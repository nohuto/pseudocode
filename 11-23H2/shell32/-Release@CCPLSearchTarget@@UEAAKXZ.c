/*
 * XREFs of ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x180416230
 * Callers:
 *     ?Release@CCPLSearchTarget@@W7EAAKXZ @ 0x180174820 (-Release@CCPLSearchTarget@@W7EAAKXZ.c)
 *     CCPLSearchTarget_CreateInstance @ 0x180417890 (CCPLSearchTarget_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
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
