/*
 * XREFs of wil_details_ReevaluateOnFeatureConfigurationChange
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_UpdateFeatureConfiguredStates
 */

void __fastcall wil_details_ReevaluateOnFeatureConfigurationChange(PVOID Context)
{
  wil_details_UpdateFeatureConfiguredStates();
  wil_details_EvaluateFeatureDependencies();
}
