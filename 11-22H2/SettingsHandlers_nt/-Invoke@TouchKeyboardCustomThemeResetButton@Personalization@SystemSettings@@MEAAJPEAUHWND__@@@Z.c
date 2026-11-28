/*
 * XREFs of ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180177BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x18018DF24 (-ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z @ 0x18018EA28 (-SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z.c)
 *     ?TouchKeyboardCustomThemeResetButtonPressed@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180193CD8 (-TouchKeyboardCustomThemeResetButtonPressed@TouchKeyboardCustomThemeSingleton@Personalization@Sy.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton::Invoke(
        SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *this,
        HWND a2)
{
  SystemSettings::Personalization *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // edx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1, (unsigned int)a2);
  if ( v3 < 0 )
  {
    v4 = 391LL;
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
    v4 = 393LL;
    goto LABEL_3;
  }
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TouchKeyboardCustomThemeResetButtonPressed(v7);
  return 0LL;
}
