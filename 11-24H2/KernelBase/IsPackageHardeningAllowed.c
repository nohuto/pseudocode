/*
 * XREFs of IsPackageHardeningAllowed @ 0x180149114
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x180147690 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014795C (GetBestMatchPackageFullNameAndStatus.c)
 * Callees:
 *     IsRunningOnLocalSystem @ 0x1801491C4 (IsRunningOnLocalSystem.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPackageCheckForSystem@@@details@wil@@QEAA_NXZ @ 0x18014A264 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPac.c)
 */

bool __fastcall IsPackageHardeningAllowed(char a1)
{
  if ( a1 )
    return 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPackageCheckForSystem>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPackageCheckForSystem>::GetImpl'::`2'::impl) )
    return (unsigned __int8)IsRunningOnLocalSystem() == 0;
  return 1;
}
