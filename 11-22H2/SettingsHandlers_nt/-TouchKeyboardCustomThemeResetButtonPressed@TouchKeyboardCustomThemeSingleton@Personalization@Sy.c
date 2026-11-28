/*
 * XREFs of ?TouchKeyboardCustomThemeResetButtonPressed@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180193CD8
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180177BA0 (-Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801935CC (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TouchKeyboardCustomThemeResetButtonPressed(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  __int64 v1; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeIndex");
  LODWORD(v2) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v1,
    (unsigned int *)&v2);
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::Reset(qword_180389808);
}
