/*
 * XREFs of ??_ECTaskConditionCombiner@@MEAAPEAXI@Z @ 0x1803C3040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTaskConditionCombiner@@MEAA@XZ @ 0x1803C2FA4 (--1CTaskConditionCombiner@@MEAA@XZ.c)
 */

CTaskConditionCombiner *__fastcall CTaskConditionCombiner::`vector deleting destructor'(
        CTaskConditionCombiner *this,
        char a2)
{
  CTaskConditionCombiner::~CTaskConditionCombiner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
