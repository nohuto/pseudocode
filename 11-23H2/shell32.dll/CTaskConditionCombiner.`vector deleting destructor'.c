/*
 * XREFs of ??_ECTaskConditionCombiner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskConditionCombiner@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTaskConditionCombiner *__fastcall CTaskConditionCombiner::`vector deleting destructor'(
        CTaskConditionCombiner *this,
        char a2)
{
  CTaskConditionCombiner::~CTaskConditionCombiner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
