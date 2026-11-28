/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18007FE30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x18008C348 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x18008FF30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v4; // r8d
  int v5; // eax
  unsigned int v6; // r8d
  SystemSettings::DataModel::CSettingBase *v7; // rbx
  unsigned int v8; // r8d
  const HSTRING__ *v9; // rdx
  SystemSettings::DataModel::CSettingBase *v10; // rcx
  SystemSettings::DataModel::CSettingBase *v11; // rdi
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  const HSTRING__ *v14; // rdx
  int IsInstalled; // eax
  unsigned int v16; // r8d
  int v17; // eax
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  int v21; // eax
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  int v26; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 || *(_DWORD *)a2 == 2 )
    {
      IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
      if ( IsInstalled < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2416LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsInstalled,
          v26);
      *((_BYTE *)this + 248) = 0;
      *((_BYTE *)this + 250) = 1;
      *((_DWORD *)this + 63) = *((_DWORD *)a2 + 10);
      v17 = *(_DWORD *)a2;
      v11 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      *((_DWORD *)this + 64) = v17;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_180351168,
        v16);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1803510D8,
        v18);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1803510A8,
        v19);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_180347370,
        v20);
      v14 = &stru_180351100;
    }
    else
    {
      if ( *(_DWORD *)a2 != 3 )
      {
        v4 = *(_DWORD *)a2 - 15;
        if ( *(_DWORD *)a2 == 15 )
        {
          v10 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
          v9 = &stru_180351100;
        }
        else
        {
          if ( *(_DWORD *)a2 != 16 )
            return;
          v5 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
          if ( v5 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2438LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)v5,
              v26);
          *((_WORD *)this + 124) = 256;
          v7 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_180351100, v6);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_180347370, v8);
          v9 = &stru_1803510D8;
          v10 = v7;
        }
        goto LABEL_22;
      }
      v11 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      *((_BYTE *)this + 250) = 0;
      *((_BYTE *)this + 248) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1803510D8,
        0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_1803510A8, v12);
      v14 = &stru_180347370;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)v14, v13);
    *((_BYTE *)this + 249) = 0;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
      return;
LABEL_21:
    v9 = &stru_180351120;
    v10 = v11;
LABEL_22:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)v9, v4);
    return;
  }
  v21 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2402LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v21,
      v26);
  v11 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
  *((_BYTE *)this + 248) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
    (const WCHAR *)&stru_1803510D8,
    v22);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
    (const WCHAR *)&stru_180347370,
    v23);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
    (const WCHAR *)&stru_180351100,
    v24);
  *((_BYTE *)this + 249) = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1803510A8,
      v25);
    goto LABEL_21;
  }
}
