/*
 * XREFs of ??_ECQueryWithLinguisticAlternatives@@UEAAPEAXI@Z @ 0x18046CDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CQueryWithLinguisticAlternatives@@UEAA@XZ @ 0x18046CD34 (--1CQueryWithLinguisticAlternatives@@UEAA@XZ.c)
 */

CQueryWithLinguisticAlternatives *__fastcall CQueryWithLinguisticAlternatives::`vector deleting destructor'(
        CQueryWithLinguisticAlternatives *this,
        char a2)
{
  CQueryWithLinguisticAlternatives::~CQueryWithLinguisticAlternatives(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
