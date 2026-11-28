/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x18005B0A0
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800617AC (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x1801375E0 (-Release@CDefViewSink@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    operator delete(this, 0x30uLL);
  return v1;
}
