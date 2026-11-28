/*
 * XREFs of ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013B170
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x18015BC58 (-SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV-$unique_ptr@VTouchKeyboardCustom.c)
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z @ 0x18015C2B8 (-SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z.c)
 *     ??$_Notify@V_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@Z @ 0x18015D7EC (--$_Notify@V_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@-$CSingletonHelper@W4TouchKeyboardCustom.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::Invoke(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this,
        HWND a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // edi
  SystemSettings::Personalization *v8; // rax
  unsigned int v9; // edx
  unsigned int v10; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+18h] BYREF
  int *v14; // [rsp+48h] [rbp+20h] BYREF

  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1, (unsigned int)a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = SystemSettings::Personalization::SetCustomThemeToRegKey(&qword_180336DE8);
    v8 = qword_180336DE8;
    *((_QWORD *)qword_180336DE8 + 19) = 0LL;
    *((_WORD *)v8 + 80) = 0;
    *((_BYTE *)v8 + 162) = 0;
    v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL, v9);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = v7;
      goto LABEL_7;
    }
    v5 = 158LL;
  }
  else
  {
    v5 = 155LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  v13 = 1;
  v14 = &v13;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::_Notify<_lambda_e21b7c22c9348215ce0d68d8c903125b_>(
    v6,
    &v14);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled", v10);
  return v4;
}
