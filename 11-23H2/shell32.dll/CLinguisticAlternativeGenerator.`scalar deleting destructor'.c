/*
 * XREFs of ??_GCLinguisticAlternativeGenerator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLinguisticAlternativeGenerator@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLinguisticAlternativeGenerator *__fastcall CLinguisticAlternativeGenerator::`scalar deleting destructor'(
        CLinguisticAlternativeGenerator *this,
        char a2)
{
  CLinguisticAlternativeGenerator::~CLinguisticAlternativeGenerator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
