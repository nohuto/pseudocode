/*
 * XREFs of ??_ECAdornerBase@@MEAAPEAXI@Z @ 0x18056F570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CAdornerBase *__fastcall CAdornerBase::`vector deleting destructor'(CAdornerBase *this, char a2)
{
  *(_QWORD *)this = &CAdornerBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
