/*
 * XREFs of MmStrongCodeGuaranteesEnforced
 * Callers:
 *     KeFreeInitializationCode
 *     KiVerifyXcpt15
 *     sub_140B1B730
 * Callees:
 *     <none>
 */

__int64 MmStrongCodeGuaranteesEnforced()
{
  return ((unsigned int)MiFlags >> 15) & 1;
}
