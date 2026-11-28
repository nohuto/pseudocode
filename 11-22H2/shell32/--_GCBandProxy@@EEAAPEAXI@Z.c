/*
 * XREFs of ??_GCBandProxy@@EEAAPEAXI@Z @ 0x18040954C
 * Callers:
 *     ??_ECBandProxy@@G7EAAPEAXI@Z @ 0x180173930 (--_ECBandProxy@@G7EAAPEAXI@Z.c)
 *     ?Release@CBandProxy@@UEAAKXZ @ 0x1801BE170 (-Release@CBandProxy@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CBandProxy@@EEAA@XZ @ 0x1804094F4 (--1CBandProxy@@EEAA@XZ.c)
 */

CBandProxy *__fastcall CBandProxy::`scalar deleting destructor'(CBandProxy *this, char a2)
{
  CBandProxy::~CBandProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
