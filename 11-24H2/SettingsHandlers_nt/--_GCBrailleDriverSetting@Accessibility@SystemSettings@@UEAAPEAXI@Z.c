/*
 * XREFs of ??_GCBrailleDriverSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180078AF0
 * Callers:
 *     ??_ECBrailleDriverSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800783D0 (--_ECBrailleDriverSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleDriverSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180077844 (--1CBrailleDriverSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleDriverSetting *__fastcall SystemSettings::Accessibility::CBrailleDriverSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleDriverSetting::~CBrailleDriverSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
