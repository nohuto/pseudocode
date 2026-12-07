/*
 * XREFs of ?get_IsEnabled@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::get_IsEnabled(
        SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *this,
        bool *a2)
{
  *a2 = SystemSettings::Personalization::GetIsHighContrast(this) == 0;
  return 0LL;
}
