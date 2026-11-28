/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x1801AE200
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CAssocHandler@@EEAA@XZ @ 0x1801AE0AA (--1CAssocHandler@@EEAA@XZ.c)
 */

CAssocHandler *__fastcall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
