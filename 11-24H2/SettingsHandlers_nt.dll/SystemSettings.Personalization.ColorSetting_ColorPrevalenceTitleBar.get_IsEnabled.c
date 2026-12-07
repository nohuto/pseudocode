/*
 * XREFs of ?get_IsEnabled@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *this,
        unsigned __int8 *a2)
{
  return SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, a2);
}
