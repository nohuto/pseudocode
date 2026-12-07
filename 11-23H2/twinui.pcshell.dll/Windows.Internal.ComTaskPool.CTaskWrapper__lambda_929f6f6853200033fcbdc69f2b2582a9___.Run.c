/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_929f6f6853200033fcbdc69f2b2582a9___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GameBarEmDmaCompliance@@@details@wil@@QEAA_NXZ
 *     ?UpdateGamepadIntervalValues@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?UpdateNexusEnabledWnf@GamingOverlayExperienceManager@@AEAAX_N@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_929f6f6853200033fcbdc69f2b2582a9___::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  GamingOverlayExperienceManager *v4; // rbx

  v4 = *(GamingOverlayExperienceManager **)(a1 + 16);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GameBarEmDmaCompliance>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_Servicing_GameBarEmDmaCompliance>::GetImpl'::`2'::impl,
          a2,
          a3,
          a4) )
  {
    GamingOverlayExperienceManager::UpdateNexusEnabledWnf(v4, 0);
  }
  GamingOverlayExperienceManager::UpdateGamepadIntervalValues(v4);
}
