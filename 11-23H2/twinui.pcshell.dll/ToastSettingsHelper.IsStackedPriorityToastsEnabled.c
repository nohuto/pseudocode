/*
 * XREFs of ?IsStackedPriorityToastsEnabled@ToastSettingsHelper@@SA_NXZ
 * Callers:
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?IsPlatformDesktop@ToastSettingsHelper@@SA_NXZ
 *     ?IsStackedPriorityToastsDisabledViaRegistryOverride@ToastSettingsHelper@@SA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StackedPriorityToasts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall ToastSettingsHelper::IsStackedPriorityToastsEnabled(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  char v4; // bl

  v4 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StackedPriorityToasts>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_StackedPriorityToasts>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !ToastSettingsHelper::IsPlatformDesktop()
    || ToastSettingsHelper::IsStackedPriorityToastsDisabledViaRegistryOverride() )
  {
    return 0;
  }
  return v4;
}
