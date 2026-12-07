/*
 * XREFs of ??_ECWeekCategorizer@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWeekCategorizer@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CWeekCategorizer *__fastcall CWeekCategorizer::`vector deleting destructor'(CWeekCategorizer *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CWeekCategorizer::~CWeekCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
