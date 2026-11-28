/*
 * XREFs of ?Release@CBandProxy@@UEAAKXZ @ 0x1801BE5E0
 * Callers:
 *     ?Release@CBandProxy@@W7EAAKXZ @ 0x180173EE0 (-Release@CBandProxy@@W7EAAKXZ.c)
 *     ?Release@CBandProxy@@WBI@EAAKXZ @ 0x180173F00 (-Release@CBandProxy@@WBI@EAAKXZ.c)
 *     CBandProxy_CreateInstance @ 0x180409330 (CBandProxy_CreateInstance.c)
 * Callees:
 *     ??_GCBandProxy@@EEAAPEAXI@Z @ 0x180408D2C (--_GCBandProxy@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBandProxy::Release(CBandProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CBandProxy::`scalar deleting destructor'(this, 1u);
  return v1;
}
