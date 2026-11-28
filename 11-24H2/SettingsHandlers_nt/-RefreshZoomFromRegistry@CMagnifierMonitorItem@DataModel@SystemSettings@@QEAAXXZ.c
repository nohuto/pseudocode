/*
 * XREFs of ?RefreshZoomFromRegistry@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAXXZ @ 0x1800CB4C4
 * Callers:
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800CA140 (-HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReadGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAKXZ @ 0x1800CB3D0 (-ReadGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAKXZ.c)
 *     ?ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CB420 (-ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV-$basic_string@GU-$cha.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::RefreshZoomFromRegistry(
        SystemSettings::DataModel::CMagnifierMonitorItem *this)
{
  int GlobalMagnification; // eax
  unsigned int v3; // r8d
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 328) )
  {
    GlobalMagnification = SystemSettings::DataModel::MagnifierDisplayTech::ReadGlobalMagnification();
  }
  else
  {
    if ( !*((_QWORD *)this + 38) )
      return;
    GlobalMagnification = SystemSettings::DataModel::MagnifierDisplayTech::ReadPerMonitorZoom((const WCHAR *)this + 144);
  }
  if ( GlobalMagnification != *((_DWORD *)this + 70) )
  {
    *((_DWORD *)this + 70) = GlobalMagnification;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180356D38, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180356D18, v5);
  }
}
