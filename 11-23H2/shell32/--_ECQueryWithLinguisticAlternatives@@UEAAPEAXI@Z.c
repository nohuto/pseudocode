/*
 * XREFs of ??_ECQueryWithLinguisticAlternatives@@UEAAPEAXI@Z @ 0x1804FB220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CQueryWithLinguisticAlternatives@@UEAA@XZ @ 0x1804FB160 (--1CQueryWithLinguisticAlternatives@@UEAA@XZ.c)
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
