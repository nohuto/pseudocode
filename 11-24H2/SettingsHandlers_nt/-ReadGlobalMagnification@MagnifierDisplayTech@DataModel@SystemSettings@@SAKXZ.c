/*
 * XREFs of ?ReadGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAKXZ @ 0x1800CB3D0
 * Callers:
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800CAB18 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?RefreshZoomFromRegistry@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAXXZ @ 0x1800CB4C4 (-RefreshZoomFromRegistry@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180099954 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 SystemSettings::DataModel::MagnifierDisplayTech::ReadGlobalMagnification(void)
{
  unsigned int v0; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  v0 = 200;
  v2 = 200;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"Magnification", &v2) >= 0 )
    return v2;
  return v0;
}
