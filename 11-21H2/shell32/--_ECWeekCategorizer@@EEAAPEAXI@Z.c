/*
 * XREFs of ??_ECWeekCategorizer@@EEAAPEAXI@Z @ 0x1802892C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CWeekCategorizer@@EEAA@XZ @ 0x1802890AC (--1CWeekCategorizer@@EEAA@XZ.c)
 */

CWeekCategorizer *__fastcall CWeekCategorizer::`vector deleting destructor'(CWeekCategorizer *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CWeekCategorizer::~CWeekCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
