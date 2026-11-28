/*
 * XREFs of ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180177C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x18018E254 (-SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV-$unique_ptr@VTouchKeyboardCustom.c)
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z @ 0x18018EA28 (-SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z.c)
 *     ??$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@Z @ 0x180190688 (--$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@-$CSingletonHelper@W4TouchKeyboardNotifi.c)
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z @ 0x180190FA8 (-GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801917B0 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801935CC (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 *     ?Reset@TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAAXXZ @ 0x1801955C0 (-Reset@TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::Invoke(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this,
        HWND a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // edi
  unsigned int v7; // edx
  SystemSettings::Personalization::TouchKeyboardSingleton *v8; // rcx
  unsigned int v9; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+40h] [rbp+18h] BYREF
  int *v13; // [rsp+48h] [rbp+20h] BYREF

  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1, (unsigned int)a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 241LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_7;
  }
  v6 = SystemSettings::Personalization::SetCustomThemeToRegKey(&qword_180389808);
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::Reset(qword_180389808);
  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL, v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 244LL;
    goto LABEL_3;
  }
  v4 = v6;
LABEL_7:
  if ( !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
          (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
          SystemSettings::Personalization::c_textinputCustomThemeIndex) )
  {
    SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
      v8,
      SystemSettings::Personalization::c_textinputCustomThemeIndex,
      1);
    v12 = 3;
    v13 = &v12;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Notify<_lambda_e867b6e9d5e25586aa05ce4aec449798_>(
      &SystemSettings::Personalization::g_touchKeyboardSingleton,
      &v13);
  }
  v12 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v8,
    &v12);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D18C8, v9);
  return v4;
}
