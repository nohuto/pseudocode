/*
 * XREFs of ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@Z
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Reset@TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::Invoke(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this,
        HWND a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // edi
  SystemSettings::Personalization::TouchKeyboardSingleton *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v11; // [rsp+48h] [rbp+20h] BYREF

  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 241LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_7;
  }
  v6 = SystemSettings::Personalization::SetCustomThemeToRegKey((SystemSettings::Personalization *)&qword_180389808);
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::Reset(qword_180389808);
  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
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
      v7,
      SystemSettings::Personalization::c_textinputCustomThemeIndex,
      1);
    v10 = 3;
    v11 = &v10;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Notify<_lambda_e867b6e9d5e25586aa05ce4aec449798_>(
      (__int64)&SystemSettings::Personalization::g_touchKeyboardSingleton,
      &v11);
  }
  v10 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    (RTL_SRWLOCK *)v7,
    &v10);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802D18C8);
  return v4;
}
