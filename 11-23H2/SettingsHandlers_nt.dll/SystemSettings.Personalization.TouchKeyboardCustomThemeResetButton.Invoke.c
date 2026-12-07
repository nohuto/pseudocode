/*
 * XREFs of ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z
 *     ?TouchKeyboardCustomThemeResetButtonPressed@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton::Invoke(
        SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *this,
        HWND a2)
{
  SystemSettings::Personalization *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1);
  if ( v3 < 0 )
  {
    v4 = 391LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  SystemSettings::Personalization::ResetTouchKeyboardCustomThemePageRegKeys(v2);
  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
  if ( v3 < 0 )
  {
    v4 = 393LL;
    goto LABEL_3;
  }
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TouchKeyboardCustomThemeResetButtonPressed(v6);
  return 0LL;
}
