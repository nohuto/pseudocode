/*
 * XREFs of ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x18025CA10
 * Callers:
 *     ?Release@CBurnEventHandler@@UEAAKXZ @ 0x18025FFF0 (-Release@CBurnEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CBurnEventHandler@@EEAA@XZ @ 0x18025C8C4 (--1CBurnEventHandler@@EEAA@XZ.c)
 */

CBurnEventHandler *__fastcall CBurnEventHandler::`scalar deleting destructor'(CBurnEventHandler *this, char a2)
{
  CBurnEventHandler::~CBurnEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
