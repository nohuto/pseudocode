/*
 * XREFs of ?HandleNotification@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18003FD20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x18004B11C (-SetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x18004B1A0 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::HandleNotification(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v3; // r8d
  unsigned int v4; // r8d
  int IsInstalled; // eax
  SystemSettings::Accessibility::CBrailleLogicSingleton *v6; // rcx
  int v7; // eax
  SystemSettings::DataModel::CSettingBase *v8; // rbx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  const HSTRING__ *v11; // rdx
  SystemSettings::DataModel::CSettingBase *v12; // rcx
  SystemSettings::DataModel::CSettingBase *v13; // rcx
  int IsDownloaded; // eax
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_DWORD *)a2 )
  {
    *((_WORD *)this + 124) = 0;
    IsDownloaded = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsDownloaded(this, 0);
    if ( IsDownloaded < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3639LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)IsDownloaded,
        v15);
    v13 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
    goto LABEL_17;
  }
  v3 = *(_DWORD *)a2 - 1;
  if ( *(_DWORD *)a2 == 1 || (v3 = *(_DWORD *)a2 - 2, *(_DWORD *)a2 == 2) )
  {
    *((_BYTE *)this + 248) = 0;
    goto LABEL_13;
  }
  v3 = *(_DWORD *)a2 - 3;
  if ( *(_DWORD *)a2 == 3 )
  {
    *((_WORD *)this + 124) = 1;
LABEL_13:
    v13 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
LABEL_17:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v13, (const WCHAR *)&stru_1802DA8F8, v3);
    v11 = &stru_1802DB0C0;
    v12 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
    goto LABEL_18;
  }
  v4 = *(_DWORD *)a2 - 4;
  if ( *(_DWORD *)a2 != 4 )
  {
    v4 = *(_DWORD *)a2 - 15;
    if ( *(_DWORD *)a2 != 15 )
    {
      if ( *(_DWORD *)a2 != 16 )
        return;
      IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
      if ( IsInstalled < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3659LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsInstalled,
          v15);
      v7 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsDownloaded(v6, 1);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3660LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v7,
          v15);
      *((_WORD *)this + 124) = 256;
    }
  }
  v8 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const WCHAR *)&stru_1802DA8F8, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const WCHAR *)&stru_1802DB0C0, v9);
  v11 = &stru_1802DB0E8;
  v12 = v8;
LABEL_18:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const WCHAR *)v11, v10);
}
