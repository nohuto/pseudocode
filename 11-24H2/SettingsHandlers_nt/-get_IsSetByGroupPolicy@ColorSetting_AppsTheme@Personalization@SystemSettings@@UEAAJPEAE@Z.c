/*
 * XREFs of ?get_IsSetByGroupPolicy@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801769C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsTheme::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::ColorSetting_AppsTheme *this,
        unsigned __int8 *a2)
{
  return SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(this, a2);
}
