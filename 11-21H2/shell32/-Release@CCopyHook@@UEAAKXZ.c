/*
 * XREFs of ?Release@CCopyHook@@UEAAKXZ @ 0x1800DF590
 * Callers:
 *     CCopyHook_CreateInstance @ 0x1800DF4C0 (CCopyHook_CreateInstance.c)
 *     ?Release@CCopyHook@@W7EAAKXZ @ 0x180138640 (-Release@CCopyHook@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCopyHook::Release(CCopyHook *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    operator delete(this, 0x14uLL);
  return v1;
}
