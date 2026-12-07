/*
 * XREFs of ??_GCSimpleQueryWithLinguisticAlternatives@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ
 */

CSimpleQueryWithLinguisticAlternatives *__fastcall CSimpleQueryWithLinguisticAlternatives::`scalar deleting destructor'(
        CSimpleQueryWithLinguisticAlternatives *this,
        char a2)
{
  CSimpleQueryWithLinguisticAlternatives::~CSimpleQueryWithLinguisticAlternatives(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
