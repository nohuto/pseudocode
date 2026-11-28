/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x1802E7D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CAssocHandler@@EEAA@XZ @ 0x1802E788C (--1CAssocHandler@@EEAA@XZ.c)
 */

CAssocHandler *__fastcall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
