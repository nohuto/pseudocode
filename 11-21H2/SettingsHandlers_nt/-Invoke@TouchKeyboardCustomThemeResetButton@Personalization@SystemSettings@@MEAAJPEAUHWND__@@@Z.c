/*
 * XREFs of ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013B0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x18015B7FC (-ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z @ 0x18015C2B8 (-SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z.c)
 *     ??$_Notify@V_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@Z @ 0x18015D7EC (--$_Notify@V_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@-$CSingletonHelper@W4TouchKeyboardCustom.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton::Invoke(
        SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *this,
        HWND a2)
{
  SystemSettings::Personalization *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // edx
  __int64 v7; // rcx
  SystemSettings::Personalization *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF
  int *v11; // [rsp+48h] [rbp+20h] BYREF

  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1, (unsigned int)a2);
  if ( v3 < 0 )
  {
    v4 = 802LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  SystemSettings::Personalization::ResetTouchKeyboardCustomThemePageRegKeys(v2);
  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL, v6);
  if ( v3 < 0 )
  {
    v4 = 804LL;
    goto LABEL_3;
  }
  v10 = 0;
  v11 = &v10;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::_Notify<_lambda_e21b7c22c9348215ce0d68d8c903125b_>(
    v7,
    &v11);
  v8 = qword_180336DE8;
  *((_QWORD *)qword_180336DE8 + 19) = 0LL;
  *((_WORD *)v8 + 80) = 0;
  *((_BYTE *)v8 + 162) = 0;
  return 0LL;
}
