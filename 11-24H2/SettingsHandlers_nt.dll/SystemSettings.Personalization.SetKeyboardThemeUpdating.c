/*
 * XREFs of ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 *     ?SetSystemDefaultTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall SystemSettings::Personalization::SetKeyboardThemeUpdating(SystemSettings::Personalization *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"KeyboardTheme_Updating", (int)this);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    292LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
