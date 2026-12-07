/*
 * XREFs of HalpHvGetApicFrequency
 * Callers:
 *     <none>
 * Callees:
 *     HalpHvIsFrequencyAvailable
 */

unsigned __int64 HalpHvGetApicFrequency()
{
  __int64 v0; // r10

  if ( HalpHvIsFrequencyAvailable() )
  {
    return __readmsr(0x40000023u);
  }
  return v0;
}
