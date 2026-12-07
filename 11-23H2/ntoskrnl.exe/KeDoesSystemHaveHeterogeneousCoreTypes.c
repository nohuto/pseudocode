/*
 * XREFs of KeDoesSystemHaveHeterogeneousCoreTypes
 * Callers:
 *     KiConfigureSchedulingInformation
 * Callees:
 *     KeDetectHeterogeneousSets
 *     PoHeteroIsArchFavoredCoreSupported
 */

unsigned __int64 KeDoesSystemHaveHeterogeneousCoreTypes()
{
  if ( PoHeteroIsArchFavoredCoreSupported() )
  {
    return KeDetectHeterogeneousSets(0LL);
  }
  else
  {
    return ((unsigned __int64)KeFeatureBits >> 53) & 1;
  }
}
