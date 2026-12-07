/*
 * XREFs of VfFaultsInitPhase0
 * Callers:
 *     VfInitSystemNoRebootNeeded
 *     VfInitVerifierComponents
 * Callees:
 *     ExAllocatePool3
 *     ViFaultsInitializeAppsList
 *     ViFaultsInitializeTagsList
 */

__int64 VfFaultsInitPhase0()
{
  __int64 v0; // rax
  __int64 result; // rax

  ViFaultInjectionLock = 0LL;
  v0 = (unsigned int)ViFaultTracesLength;
  ViRequiredTimeSinceBootInMsecs = 60000LL * (unsigned int)VfFaultInjectionBootMinutes;
  if ( (unsigned int)ViFaultTracesLength > 0x101000 )
  {
    v0 = 1052672LL;
    ViFaultTracesLength = 1052672;
  }
  ViFaultTraces = (__int64)ExAllocatePool3(POOL_FLAG_NON_PAGED, 72 * v0, 'ttlF', &VfExtendedParameters, 1u);
  ViFaultsInitializeTagsList();
  result = ViFaultsInitializeAppsList();
  ViFaultsInitialized = 1;
  return result;
}
