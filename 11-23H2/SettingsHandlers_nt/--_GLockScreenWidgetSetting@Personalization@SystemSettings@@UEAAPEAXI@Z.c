/*
 * XREFs of ??_GLockScreenWidgetSetting@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FDC0 (--1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetSetting *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetSetting::~LockScreenWidgetSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
