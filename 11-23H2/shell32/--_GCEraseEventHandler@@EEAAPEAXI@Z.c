/*
 * XREFs of ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x18025CA20
 * Callers:
 *     ?Release@CEraseEventHandler@@UEAAKXZ @ 0x18025FFC0 (-Release@CEraseEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CEraseEventHandler@@EEAA@XZ @ 0x18025C89C (--1CEraseEventHandler@@EEAA@XZ.c)
 */

CEraseEventHandler *__fastcall CEraseEventHandler::`scalar deleting destructor'(CEraseEventHandler *this, char a2)
{
  CEraseEventHandler::~CEraseEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
