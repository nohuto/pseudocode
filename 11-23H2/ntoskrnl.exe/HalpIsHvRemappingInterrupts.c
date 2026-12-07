/*
 * XREFs of HalpIsHvRemappingInterrupts
 * Callers:
 *     HalpUpdatePerDeviceMsiLimitInformation
 * Callees:
 *     <none>
 */

bool HalpIsHvRemappingInterrupts()
{
  return qword_140C62588 != 0;
}
