/*
 * XREFs of ??_GLockScreenWidgetSetting@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801997D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x180197D70 (--1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ.c)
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
