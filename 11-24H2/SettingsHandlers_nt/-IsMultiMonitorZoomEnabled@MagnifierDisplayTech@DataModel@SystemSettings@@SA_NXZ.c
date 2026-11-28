/*
 * XREFs of ?IsMultiMonitorZoomEnabled@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NXZ @ 0x1800CA7C0
 * Callers:
 *     ??0CMagnifierMonitorListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C51D4 (--0CMagnifierMonitorListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800CA140 (-HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 *     SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn @ 0x1800CA7A0 (SystemSettings--DataModel--IsMagnifierMultiMonitorZoomOn.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800CAB18 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180099954 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

bool SystemSettings::DataModel::MagnifierDisplayTech::IsMultiMonitorZoomEnabled(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  v1 = 1;
  return SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\ScreenMagnifier",
           (const WCHAR *)L"MultiMonitorZoom",
           &v1) < 0
      || v1 != 0;
}
