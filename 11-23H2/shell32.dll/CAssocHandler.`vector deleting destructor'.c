/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocHandler@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAssocHandler *__fastcall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
