/*
 * XREFs of RtlGetEnabledExtendedFeatures
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG64 RtlGetEnabledExtendedFeatures(ULONG64 FeatureMask)
{
  return FeatureMask & (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures);
}
