/*
 * XREFs of ?Release@CBandProxy@@UEAAKXZ @ 0x1801BE170
 * Callers:
 *     ?Release@CBandProxy@@W7EAAKXZ @ 0x180173990 (-Release@CBandProxy@@W7EAAKXZ.c)
 *     ?Release@CBandProxy@@WBI@EAAKXZ @ 0x1801739B0 (-Release@CBandProxy@@WBI@EAAKXZ.c)
 *     CBandProxy_CreateInstance @ 0x180409B50 (CBandProxy_CreateInstance.c)
 * Callees:
 *     ??_GCBandProxy@@EEAAPEAXI@Z @ 0x18040954C (--_GCBandProxy@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBandProxy::Release(CBandProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CBandProxy::`scalar deleting destructor'(this, 1u);
  return v1;
}
