/*
 * XREFs of ?get_IsEnabled@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180141050
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsHighContrast@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18015F370 (-GetIsHighContrast@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_ThemeListItem::get_IsEnabled(
        SystemSettings::Personalization::TouchKeyboard_ThemeListItem *this,
        bool *a2)
{
  *a2 = !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsHighContrast(this);
  return 0LL;
}
