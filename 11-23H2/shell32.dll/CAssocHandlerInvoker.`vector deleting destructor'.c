/*
 * XREFs of ??_ECAssocHandlerInvoker@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CAssocHandlerInvoker@@UEAAKXZ
 * Callees:
 *     ??1CAssocHandlerInvoker@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAssocHandlerInvoker *__fastcall CAssocHandlerInvoker::`vector deleting destructor'(
        CAssocHandlerInvoker *this,
        char a2)
{
  CAssocHandlerInvoker::~CAssocHandlerInvoker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
