/*
 * XREFs of ?Release@CAutoplayContentHandler@@UEAAKXZ @ 0x1803B96B0
 * Callers:
 *     CAutoplayContentHandler_CreateInstance @ 0x1803BD470 (CAutoplayContentHandler_CreateInstance.c)
 * Callees:
 *     ??_ECAutoplayContentHandler@@MEAAPEAXI@Z @ 0x18016D110 (--_ECAutoplayContentHandler@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::Release(CAutoplayContentHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CAutoplayContentHandler::`vector deleting destructor'(this, 1);
  return v1;
}
