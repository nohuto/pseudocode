/*
 * XREFs of ??_ECAutoplayContentHandler@@MEAAPEAXI@Z @ 0x1801C0F10
 * Callers:
 *     ?Release@CAutoplayContentHandler@@UEAAKXZ @ 0x18043A4E0 (-Release@CAutoplayContentHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CAutoplayContentHandler *__fastcall CAutoplayContentHandler::`vector deleting destructor'(
        CAutoplayContentHandler *this,
        char a2)
{
  *(_QWORD *)this = &CAutoplayContentHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
