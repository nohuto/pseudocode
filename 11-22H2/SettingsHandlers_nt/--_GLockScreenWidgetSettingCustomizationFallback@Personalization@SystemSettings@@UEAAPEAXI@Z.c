/*
 * XREFs of ??_GLockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801415C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FEE0 (--1LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *__fastcall SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::~LockScreenWidgetSettingCustomizationFallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
