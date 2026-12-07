/*
 * XREFs of ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ
 */

CGrepConditionEvaluator *__fastcall CGrepConditionEvaluator::`vector deleting destructor'(
        CGrepConditionEvaluator *this,
        char a2)
{
  CGrepConditionEvaluator::~CGrepConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
