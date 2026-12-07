/*
 * XREFs of ??_ECTaskConditionBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CTaskConditionBase *__fastcall CTaskConditionBase::`vector deleting destructor'(CTaskConditionBase *this, char a2)
{
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
