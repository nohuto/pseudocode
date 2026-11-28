/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18003F960
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x18004B1A0 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v4; // r8d
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  const HSTRING__ *v8; // rdx
  SystemSettings::DataModel::CSettingBase *v9; // rcx
  SystemSettings::DataModel::CSettingBase *v10; // rbx
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  const HSTRING__ *v13; // rdx
  int v14; // eax
  unsigned int v15; // r8d
  int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const HSTRING__ *v19; // rdx
  int IsInstalled; // eax
  unsigned int v21; // r8d
  int v22; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *(_DWORD *)a2 )
  {
    case 0:
      IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1);
      if ( IsInstalled < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1911LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsInstalled,
          v22);
      *((_BYTE *)this + 248) = 0;
      v10 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      v19 = &stru_1802DA8A0;
      goto LABEL_16;
    case 1:
    case 2:
      v14 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1920LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v14,
          v22);
      *((_BYTE *)this + 248) = 0;
      *((_BYTE *)this + 250) = 1;
      *((_DWORD *)this + 63) = *((_DWORD *)a2 + 10);
      v16 = *(_DWORD *)a2;
      v10 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      *((_DWORD *)this + 64) = v16;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802DA918,
        v15);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802DA8A0,
        v17);
      v19 = &stru_1802DA8C8;
LABEL_16:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)v19, v18);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)&stru_1802D18C8, v21);
      v13 = &stru_1802DA8F8;
      goto LABEL_17;
    case 3:
      v10 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      *((_BYTE *)this + 250) = 0;
      *((_BYTE *)this + 248) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802DA8A0,
        0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)&stru_1802DA8C8, v11);
      v13 = &stru_1802D18C8;
LABEL_17:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)v13, v12);
      *((_BYTE *)this + 249) = 0;
      return;
  }
  v4 = *(_DWORD *)a2 - 15;
  if ( *(_DWORD *)a2 == 15 )
  {
    v9 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    v8 = &stru_1802DA8F8;
LABEL_10:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)v8, v4);
    return;
  }
  if ( *(_DWORD *)a2 == 16 )
  {
    v5 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1936LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v5,
        v22);
    *((_WORD *)this + 124) = 256;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1802DA8F8,
      v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1802D18C8,
      v7);
    v8 = &stru_1802DA8A0;
    v9 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    goto LABEL_10;
  }
}
