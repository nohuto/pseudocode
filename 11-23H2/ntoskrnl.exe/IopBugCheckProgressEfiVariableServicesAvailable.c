/*
 * XREFs of IopBugCheckProgressEfiVariableServicesAvailable
 * Callers:
 *     IoSaveInitialBugCheckProgress
 *     IoUpdateBugCheckProgressEnvVariable
 * Callees:
 *     _guard_dispatch_icall
 *     KeFrozenProcessorCount
 */

bool IopBugCheckProgressEfiVariableServicesAvailable()
{
  return BugCheckProgressEfiSafeToCall
      && (unsigned int)KeNumberProcessors_0 - (unsigned int)KeFrozenProcessorCount() <= 1
      && !BugCheckProgressEfiCalled
      && (unsigned __int8)off_140C01D50[0]() == 0;
}
