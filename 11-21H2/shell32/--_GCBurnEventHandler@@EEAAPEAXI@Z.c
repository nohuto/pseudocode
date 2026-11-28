/*
 * XREFs of ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x1801FB640
 * Callers:
 *     ?Release@CBurnEventHandler@@UEAAKXZ @ 0x1801FEC30 (-Release@CBurnEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBurnEventHandler@@EEAA@XZ @ 0x1801FB50C (--1CBurnEventHandler@@EEAA@XZ.c)
 */

CBurnEventHandler *__fastcall CBurnEventHandler::`scalar deleting destructor'(CBurnEventHandler *this, char a2)
{
  CBurnEventHandler::~CBurnEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
