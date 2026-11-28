/*
 * XREFs of ??_ECTaskConditionBase@@MEAAPEAXI@Z @ 0x1803C27E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CTaskConditionBase *__fastcall CTaskConditionBase::`vector deleting destructor'(CTaskConditionBase *this, char a2)
{
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
