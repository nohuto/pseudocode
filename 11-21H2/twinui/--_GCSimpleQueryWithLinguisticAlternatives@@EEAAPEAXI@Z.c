/*
 * XREFs of ??_GCSimpleQueryWithLinguisticAlternatives@@EEAAPEAXI@Z @ 0x180365F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ @ 0x180365E90 (--1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ.c)
 */

CSimpleQueryWithLinguisticAlternatives *__fastcall CSimpleQueryWithLinguisticAlternatives::`scalar deleting destructor'(
        CSimpleQueryWithLinguisticAlternatives *this,
        char a2)
{
  CSimpleQueryWithLinguisticAlternatives::~CSimpleQueryWithLinguisticAlternatives(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
