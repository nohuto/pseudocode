/*
 * XREFs of ?Release@CAssocHandlerInvoker@@UEAAKXZ
 * Callers:
 *     ?Release@CAssocHandlerInvoker@@WBA@EAAKXZ
 * Callees:
 *     ??_ECAssocHandlerInvoker@@EEAAPEAXI@Z
 */

__int64 __fastcall CAssocHandlerInvoker::Release(CAssocHandlerInvoker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CAssocHandlerInvoker::`vector deleting destructor'(this, 1);
  }
  return v1;
}
