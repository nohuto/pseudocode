/*
 * XREFs of ??_GCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180078CD8
 * Callers:
 *     ??_ECBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078440 (--_ECBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180077B4C (--1CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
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
