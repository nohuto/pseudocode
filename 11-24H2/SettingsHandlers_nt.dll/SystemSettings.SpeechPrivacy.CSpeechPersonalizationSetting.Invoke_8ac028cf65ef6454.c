/*
 * XREFs of ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::Invoke(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HWND a2)
{
  char v2; // al
  __int64 v4; // rdx
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *v5; // rcx
  int v6; // eax

  v2 = byte_1803F9628;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 62) = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
                             this,
                             v2 == 0);
  v6 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::DeleteLocalData(v5, v4);
  if ( *((int *)this + 62) >= 0 )
  {
    *((_DWORD *)this + 62) = v6;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18035EBF0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803510A8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180354298);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ActionDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180351150);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803632A0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180363240);
  return *((unsigned int *)this + 62);
}
