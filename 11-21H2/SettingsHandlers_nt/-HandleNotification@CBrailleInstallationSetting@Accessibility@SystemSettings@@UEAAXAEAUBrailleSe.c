/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18003A890
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x180047838 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  const WCHAR *v8; // rdx
  int v9; // eax
  unsigned int v10; // r8d
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  const WCHAR *v14; // rdx
  int IsInstalled; // eax
  unsigned int v16; // r8d
  int v17; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_DWORD *)a2 )
  {
    IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1);
    if ( IsInstalled < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1676LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)IsInstalled,
        v17);
    *((_BYTE *)this + 248) = 0;
    v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    v14 = L"IsInstallInProgress";
    goto LABEL_12;
  }
  if ( *(int *)a2 <= 0 )
    return;
  if ( *(int *)a2 <= 2 )
  {
    v9 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1684LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v9,
        v17);
    *((_WORD *)this + 124) = 256;
    *((_DWORD *)this + 63) = *((_DWORD *)a2 + 10);
    v11 = *(_DWORD *)a2;
    v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    *((_DWORD *)this + 64) = v11;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      L"ErrorMessage",
      v10);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      L"IsInstallInProgress",
      v12);
    v14 = L"IsActionInErrorState";
LABEL_12:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v14, v13);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"IsEnabled", v16);
LABEL_13:
    v8 = L"IsApplicable";
    goto LABEL_14;
  }
  if ( *(_DWORD *)a2 != 3 )
  {
    if ( *(_DWORD *)a2 != 15 )
      return;
    v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    (*(void (__fastcall **)(char *, unsigned __int64))(*((_QWORD *)this + 4) + 192LL))(
      (char *)this + 32,
      ((unsigned __int64)this + 32) & -(__int64)(this != 0LL));
    goto LABEL_13;
  }
  v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
  *((_WORD *)this + 124) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
    L"IsInstallInProgress",
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"IsActionInErrorState", v7);
  v8 = L"IsEnabled";
LABEL_14:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v8, v6);
}
