/*
 * XREFs of KiIsKvaLeakSimulated
 * Callers:
 *     KiEnableKvaShadowing
 * Callees:
 *     <none>
 */

bool KiIsKvaLeakSimulated()
{
  return (KiFeatureSimulations & 0x10) != 0;
}
