/*
 * XREFs of ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     GetInterpolatedAccentVariants
 * Callees:
 *     ?RGBtoHSL@AccentColorUtils@@YAXMMMPEAM00@Z
 */

void __fastcall AccentColorUtils::RGBtoHSL(AccentColorUtils *this, __int64 a2, float *a3, float *a4)
{
  AccentColorUtils::RGBtoHSL(
    this,
    (float)((unsigned __int16)this >> 8) / 255.0,
    (float)BYTE2(this) / 255.0,
    255.0,
    a3,
    a4);
}
