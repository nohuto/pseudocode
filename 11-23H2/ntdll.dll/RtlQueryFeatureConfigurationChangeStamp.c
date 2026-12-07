/*
 * XREFs of RtlQueryFeatureConfigurationChangeStamp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RTL_FEATURE_CHANGE_STAMP RtlQueryFeatureConfigurationChangeStamp(void)
{
  return *(_QWORD *)&SharedUserData.FeatureConfigurationChangeStamp.LowPart;
}
