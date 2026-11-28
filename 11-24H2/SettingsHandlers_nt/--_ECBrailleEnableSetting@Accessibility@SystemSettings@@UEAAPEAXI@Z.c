/*
 * XREFs of ??_ECBrailleEnableSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180078B2C
 * Callers:
 *     ??_ECBrailleEnableSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800783E0 (--_ECBrailleEnableSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleEnableSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800778CC (--1CBrailleEnableSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleEnableSetting *__fastcall SystemSettings::Accessibility::CBrailleEnableSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleEnableSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleEnableSetting::~CBrailleEnableSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
