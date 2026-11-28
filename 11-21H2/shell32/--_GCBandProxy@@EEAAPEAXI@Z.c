/*
 * XREFs of ??_GCBandProxy@@EEAAPEAXI@Z @ 0x180387654
 * Callers:
 *     ??_ECBandProxy@@G7EAAPEAXI@Z @ 0x18013E780 (--_ECBandProxy@@G7EAAPEAXI@Z.c)
 *     ?Release@CBandProxy@@UEAAKXZ @ 0x180387B80 (-Release@CBandProxy@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBandProxy@@EEAA@XZ @ 0x1803875FC (--1CBandProxy@@EEAA@XZ.c)
 */

CBandProxy *__fastcall CBandProxy::`scalar deleting destructor'(CBandProxy *this, char a2)
{
  CBandProxy::~CBandProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
