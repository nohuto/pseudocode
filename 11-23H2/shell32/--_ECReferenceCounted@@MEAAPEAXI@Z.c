/*
 * XREFs of ??_ECReferenceCounted@@MEAAPEAXI@Z @ 0x180440A20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CReferenceCounted *__fastcall CReferenceCounted::`vector deleting destructor'(CReferenceCounted *this, char a2)
{
  *(_QWORD *)this = &CReferenceCounted::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
