/*
 * XREFs of ??_ECTypeListCategorizer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilterConditionCategorizer@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTypeListCategorizer *__fastcall CTypeListCategorizer::`vector deleting destructor'(
        CTypeListCategorizer *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CFilterConditionCategorizer::~CFilterConditionCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
