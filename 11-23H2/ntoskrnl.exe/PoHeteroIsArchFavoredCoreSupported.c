/*
 * XREFs of PoHeteroIsArchFavoredCoreSupported
 * Callers:
 *     KeDoesSystemHaveHeterogeneousCoreTypes
 *     PopInitializeHeteroProcessors
 *     PpmHeteroDetectFavoredCores
 *     PpmHeteroDetectHgsCores
 *     PpmHeteroRestrictToFavoredClass
 * Callees:
 *     <none>
 */

bool PoHeteroIsArchFavoredCoreSupported()
{
  return PpmHeteroArchFavoredCoreEnabled != 0;
}
