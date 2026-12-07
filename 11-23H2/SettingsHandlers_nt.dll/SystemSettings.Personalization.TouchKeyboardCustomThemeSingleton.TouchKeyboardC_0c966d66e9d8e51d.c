/*
 * XREFs of ?TouchKeyboardCustomThemeResetButtonPressed@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?Reset@TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TouchKeyboardCustomThemeResetButtonPressed(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  RTL_SRWLOCK *v1; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeIndex");
  LODWORD(v2) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v1,
    (unsigned int *)&v2);
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::Reset(qword_180389808);
}
