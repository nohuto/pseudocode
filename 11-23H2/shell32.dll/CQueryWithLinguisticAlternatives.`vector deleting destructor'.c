/*
 * XREFs of ??_ECQueryWithLinguisticAlternatives@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQueryWithLinguisticAlternatives@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CQueryWithLinguisticAlternatives *__fastcall CQueryWithLinguisticAlternatives::`vector deleting destructor'(
        CQueryWithLinguisticAlternatives *this,
        char a2)
{
  CQueryWithLinguisticAlternatives::~CQueryWithLinguisticAlternatives(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
