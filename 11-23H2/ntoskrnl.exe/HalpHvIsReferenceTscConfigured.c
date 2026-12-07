/*
 * XREFs of HalpHvIsReferenceTscConfigured
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     <none>
 */

bool HalpHvIsReferenceTscConfigured()
{
  return qword_140C62568 != 0;
}
