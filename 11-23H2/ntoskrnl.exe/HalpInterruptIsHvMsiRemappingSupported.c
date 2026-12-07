/*
 * XREFs of HalpInterruptIsHvMsiRemappingSupported
 * Callers:
 *     HalpInterruptRemap
 *     HalpInterruptSetDestination
 *     HalpInterruptUnmap
 * Callees:
 *     <none>
 */

bool HalpInterruptIsHvMsiRemappingSupported()
{
  return qword_140C62588 != 0;
}
