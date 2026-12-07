/*
 * XREFs of ?SetValue@CLiveCaptionsIncludeScreenReaderAudioSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LiveCaptionsIncludeScreenReaderAudioToggle@AEA_N@AccessibilitySettingsTelemetry@@SAXAEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLiveCaptionsIncludeScreenReaderAudioSetting::SetValue(
        SystemSettings::DataModel::CLiveCaptionsIncludeScreenReaderAudioSetting *this,
        char a2)
{
  unsigned __int16 *v4; // r9
  int v5; // eax
  signed int v6; // ebx
  LSTATUS v7; // eax
  HKEY v9; // [rsp+30h] [rbp-38h]
  HKEY v10[4]; // [rsp+40h] [rbp-28h] BYREF
  char v11; // [rsp+78h] [rbp+10h] BYREF

  v11 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio>::GetImpl'::`2'::impl);
  memset(v10, 0, 24);
  v5 = ATL::CRegKey::Create(v10, HKEY_CURRENT_USER, L"Software\\Microsoft\\LiveCaptions\\UI", v4, 0, 0x2001Fu, v9, 0LL);
  v6 = v5;
  if ( v5 > 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
  }
  if ( v6 >= 0 )
  {
    v7 = ATL::CRegKey::SetDWORDValue(v10, L"IncludeScreenReaderAudioOn", a2 != 0);
    v6 = v7;
    if ( v7 > 0 )
    {
      v6 = (unsigned __int16)v7 | 0x80070000;
    }
    if ( v6 >= 0 )
    {
      AccessibilitySettingsTelemetry::LiveCaptionsIncludeScreenReaderAudioToggle<bool &>(&v11);
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"IncludeScreenReaderAudioOn");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
  ATL::CRegKey::Close(v10);
  return (unsigned int)v6;
}
