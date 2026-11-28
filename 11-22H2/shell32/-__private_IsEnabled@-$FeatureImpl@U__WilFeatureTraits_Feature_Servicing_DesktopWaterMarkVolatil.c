/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatileRegistryWriteErrorHandling@@@details@wil@@QEAA_NXZ @ 0x180149F38
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1805CEA1C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatileRegistryWriteErrorHandling@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180149AFC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopWaterMa.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatileRegistryWriteErrorHandling@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180149E58 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatileRegistr.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatileRegistryWriteErrorHandling>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatileRegistryWriteErrorHandling>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatileRegistryWriteErrorHandling>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
