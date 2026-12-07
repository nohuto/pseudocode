/*
 * XREFs of ?get_IsEnabled@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierLockViewShortcutSetting::get_IsEnabled(
        SystemSettings::DataModel::MagnifierLockViewShortcutSetting *this,
        bool *a2)
{
  bool IsMagnifierMultiMonitorZoomOn; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MLAM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MLAM>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    IsMagnifierMultiMonitorZoomOn = SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn();
    *((_BYTE *)this + 288) = IsMagnifierMultiMonitorZoomOn;
    *a2 = IsMagnifierMultiMonitorZoomOn;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2819LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
