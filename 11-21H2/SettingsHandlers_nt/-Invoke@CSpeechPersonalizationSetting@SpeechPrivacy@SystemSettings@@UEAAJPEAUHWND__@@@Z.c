/*
 * XREFs of ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800C08B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800C0C30 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F021C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800F3980 (-DeleteUserDictionary@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::Invoke(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HWND a2)
{
  char v2; // al
  bool v4; // cl
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // r8d
  int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d

  v2 = byte_1803347A8;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 62) = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
                             this,
                             v2 == 0);
  v5 = DeleteIMEHistory(v4);
  v6 = DeleteUserDictionary();
  if ( v5 < 0 || v6 < 0 )
    v8 = -2147467259;
  else
    v8 = 0;
  if ( *((int *)this + 62) >= 0 )
    *((_DWORD *)this + 62) = v8;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ErrorDescription", v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsActionInErrorState", v9);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"AsyncInvokeSucceeded", v10);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ActionDescription", v11);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Description", v12);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ConfirmationFlyoutText", v13);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ConfirmationFlyoutButtonText", v14);
  return *((unsigned int *)this + 62);
}
