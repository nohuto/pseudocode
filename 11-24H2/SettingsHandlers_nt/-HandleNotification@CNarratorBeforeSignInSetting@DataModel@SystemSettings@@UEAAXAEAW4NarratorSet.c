/*
 * XREFs of ?HandleNotification@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x1800D4620
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorBeforeSignInSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rdi
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  const HSTRING__ *v7; // rdx

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      v4 = (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32);
      *((_BYTE *)this + 248) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32),
        (const WCHAR *)&stru_180358860,
        a3);
      *((_BYTE *)this + 249) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1803588A8,
        v6);
      if ( !*((_BYTE *)this + 250) )
        return;
      *((_BYTE *)this + 250) = 0;
      v7 = &stru_180351A18;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 != 2 )
      return;
    v4 = (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32);
    *((_BYTE *)this + 248) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32),
      (const WCHAR *)&stru_180358860,
      a3);
    *((_BYTE *)this + 250) = 1;
    goto LABEL_9;
  }
  v4 = (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32);
  *((_BYTE *)this + 248) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32),
    (const WCHAR *)L"UseSettingsBeforeSignInInProgress",
    a3);
  if ( *((_BYTE *)this + 250) )
  {
    *((_BYTE *)this + 250) = 0;
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180351A18, v5);
  }
  if ( !*((_BYTE *)this + 249) )
    return;
  *((_BYTE *)this + 249) = 0;
  v7 = &stru_1803588A8;
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v7, v5);
}
