/*
 * XREFs of ??_GCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180038548
 * Callers:
 *     ??_ECBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180037CB0 (--_ECBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800358F4 (--1CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *__fastcall SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::~CBrailleNotificationTimeoutSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
