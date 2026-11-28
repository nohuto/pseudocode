/*
 * XREFs of Feature_Servicing_FsctlProcessMitigation__private_IsEnabled @ 0x1800C2D34
 * Callers:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x180077740 (BasepConvertWin32AttributeList.c)
 *     BasepConvertMitigationPolicyFlags @ 0x1800780EC (BasepConvertMitigationPolicyFlags.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180066B84 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1800F77B4 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_FsctlProcessMitigation__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &Feature_Servicing_FsctlProcessMitigation__private_featureState,
                                &Feature_Servicing_FsctlProcessMitigation__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)&Feature_Servicing_FsctlProcessMitigation__private_reporting,
    0x2B5D566u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_CopyFileImprovement_logged_traits,
    v1,
    3);
  return v1;
}
