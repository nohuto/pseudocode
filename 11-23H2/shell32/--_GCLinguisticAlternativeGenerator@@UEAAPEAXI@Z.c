/*
 * XREFs of ??_GCLinguisticAlternativeGenerator@@UEAAPEAXI@Z @ 0x1804FB1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UEAA@XZ @ 0x1804FB040 (--1CLinguisticAlternativeGenerator@@UEAA@XZ.c)
 */

CLinguisticAlternativeGenerator *__fastcall CLinguisticAlternativeGenerator::`scalar deleting destructor'(
        CLinguisticAlternativeGenerator *this,
        char a2)
{
  CLinguisticAlternativeGenerator::~CLinguisticAlternativeGenerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
