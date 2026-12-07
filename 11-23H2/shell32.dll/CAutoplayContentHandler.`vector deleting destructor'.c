/*
 * XREFs of ??_ECAutoplayContentHandler@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CAutoplayContentHandler@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CAutoplayContentHandler *__fastcall CAutoplayContentHandler::`vector deleting destructor'(
        CAutoplayContentHandler *this,
        char a2)
{
  *(_QWORD *)this = &CAutoplayContentHandler::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
