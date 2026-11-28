/*
 * XREFs of IsPackageHardeningAllowed @ 0x1800B8310
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch_0 @ 0x1800B7064 (AddDependencyToProcessPackageGraph_IsBetterMatch_0.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x1800B71D0 (GetBestMatchPackageFullNameAndStatus.c)
 * Callees:
 *     IsRunningOnLocalSystem @ 0x1800B8334 (IsRunningOnLocalSystem.c)
 */

bool __fastcall IsPackageHardeningAllowed(char a1)
{
  return !a1 && (unsigned __int8)IsRunningOnLocalSystem() == 0;
}
