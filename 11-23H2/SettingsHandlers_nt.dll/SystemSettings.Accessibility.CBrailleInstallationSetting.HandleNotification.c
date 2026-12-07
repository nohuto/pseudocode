/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  int v4; // eax
  const HSTRING__ *v5; // rdx
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  SystemSettings::DataModel::CSettingBase *v7; // rbx
  const HSTRING__ *v8; // rdx
  int v9; // eax
  int v10; // eax
  const HSTRING__ *v11; // rdx
  int IsInstalled; // eax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *(_DWORD *)a2 )
  {
    case 0:
      IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1);
      if ( IsInstalled < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1911LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsInstalled,
          v13);
      }
      *((_BYTE *)this + 248) = 0;
      v7 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      v11 = &stru_1802DA8A0;
      goto LABEL_16;
    case 1:
    case 2:
      v9 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1920LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v9,
          v13);
      }
      *((_BYTE *)this + 248) = 0;
      *((_BYTE *)this + 250) = 1;
      *((_DWORD *)this + 63) = *((_DWORD *)a2 + 10);
      v10 = *(_DWORD *)a2;
      v7 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      *((_DWORD *)this + 64) = v10;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_1802DA918);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_1802DA8A0);
      v11 = &stru_1802DA8C8;
LABEL_16:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const unsigned __int16 *)v11);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const unsigned __int16 *)&stru_1802D18C8);
      v8 = &stru_1802DA8F8;
      goto LABEL_17;
    case 3:
      v7 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      *((_BYTE *)this + 250) = 0;
      *((_BYTE *)this + 248) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_1802DA8A0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const unsigned __int16 *)&stru_1802DA8C8);
      v8 = &stru_1802D18C8;
LABEL_17:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const unsigned __int16 *)v8);
      *((_BYTE *)this + 249) = 0;
      return;
    case 0xF:
      v6 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      v5 = &stru_1802DA8F8;
LABEL_10:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)v5);
      return;
    case 0x10:
      v4 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1936LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v4,
          v13);
      }
      *((_WORD *)this + 124) = 256;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_1802DA8F8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_1802D18C8);
      v5 = &stru_1802DA8A0;
      v6 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      goto LABEL_10;
  }
}
