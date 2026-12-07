/*
 * XREFs of RtlGetEnabledExtendedFeatures
 * Callers:
 *     sub_140B1B730
 *     SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 * Callees:
 *     <none>
 */

ULONG64 __stdcall RtlGetEnabledExtendedFeatures(ULONG64 FeatureMask)
{
  return FeatureMask & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures);
}
