/*
 * XREFs of ?HandleNotification@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::HandleNotification(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  int IsInstalled; // eax
  SystemSettings::Accessibility::CBrailleLogicSingleton *v4; // rcx
  int v5; // eax
  SystemSettings::DataModel::CSettingBase *v6; // rbx
  const HSTRING__ *v7; // rdx
  SystemSettings::DataModel::CSettingBase *v8; // rcx
  SystemSettings::DataModel::CSettingBase *v9; // rcx
  int IsDownloaded; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *(_DWORD *)a2 )
  {
    case 0:
      *((_WORD *)this + 124) = 0;
      IsDownloaded = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsDownloaded(this, 0);
      if ( IsDownloaded < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3639LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsDownloaded,
          v11);
      }
      v9 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      goto LABEL_17;
    case 1:
    case 2:
      *((_BYTE *)this + 248) = 0;
      goto LABEL_13;
    case 3:
      *((_WORD *)this + 124) = 1;
LABEL_13:
      v9 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
LABEL_17:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const unsigned __int16 *)&stru_1802DA8F8);
      v7 = &stru_1802DB0C0;
      v8 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      goto LABEL_18;
  }
  if ( *(_DWORD *)a2 != 4 && *(_DWORD *)a2 != 15 )
  {
    if ( *(_DWORD *)a2 != 16 )
    {
      return;
    }
    IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
    if ( IsInstalled < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3659LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)IsInstalled,
        v11);
    }
    v5 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsDownloaded(v4, 1);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3660LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v5,
        v11);
    }
    *((_WORD *)this + 124) = 256;
  }
  v6 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1802DA8F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1802DB0C0);
  v7 = &stru_1802DB0E8;
  v8 = v6;
LABEL_18:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const unsigned __int16 *)v7);
}
