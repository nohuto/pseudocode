/*
 * XREFs of ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x1801E5CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1801E57FC (--1CConditionEvaluator@@UEAA@XZ.c)
 */

CConditionEvaluator *__fastcall CConditionEvaluator::`vector deleting destructor'(CConditionEvaluator *this, char a2)
{
  CConditionEvaluator::~CConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
