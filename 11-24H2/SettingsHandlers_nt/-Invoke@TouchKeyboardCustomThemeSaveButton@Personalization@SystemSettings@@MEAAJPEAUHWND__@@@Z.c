/*
 * XREFs of ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D35C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x1801E8998 (-SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV-$unique_ptr@VTouchKeyboardCustom.c)
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z @ 0x1801E916C (-SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z.c)
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z @ 0x1801EB3AC (-GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801EBBE4 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 *     ?Reset@TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAAXXZ @ 0x1801EBF18 (-Reset@TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801ED520 (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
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
  __int64 v8; // rcx
  unsigned int v9; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v13; // [rsp+48h] [rbp+20h] BYREF

  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1, (unsigned int)a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 185LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_7;
  }
  v6 = SystemSettings::Personalization::SetCustomThemeToRegKey(&qword_1803FBE18);
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::Reset(qword_1803FBE18);
  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL, v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 188LL;
    goto LABEL_3;
  }
  v4 = v6;
LABEL_7:
  if ( !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
          (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
          (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex) )
  {
    SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
      (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
      (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex,
      1);
    v12 = 3;
    v13 = (unsigned int *)&v12;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
      &v13);
  }
  v12 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v8,
    &v12);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180347370, v9);
  return v4;
}
