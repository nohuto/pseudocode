/*
 * XREFs of ?RefreshZoomFromRegistry@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?ReadGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAKXZ
 *     ?ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

void __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::RefreshZoomFromRegistry(
        SystemSettings::DataModel::CMagnifierMonitorItem *this)
{
  int GlobalMagnification; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 328) )
  {
    GlobalMagnification = SystemSettings::DataModel::MagnifierDisplayTech::ReadGlobalMagnification();
  }
  else
  {
    if ( !*((_QWORD *)this + 38) )
    {
      return;
    }
    GlobalMagnification = SystemSettings::DataModel::MagnifierDisplayTech::ReadPerMonitorZoom((const WCHAR *)this + 144);
  }
  if ( GlobalMagnification != *((_DWORD *)this + 70) )
  {
    *((_DWORD *)this + 70) = GlobalMagnification;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180356D38);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180356D18);
  }
}
