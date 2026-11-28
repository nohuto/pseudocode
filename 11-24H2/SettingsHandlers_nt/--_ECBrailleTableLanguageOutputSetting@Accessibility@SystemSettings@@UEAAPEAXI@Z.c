/*
 * XREFs of ??_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180078E04
 * Callers:
 *     ??_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078490 (--_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180077D50 (--1CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *__fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::~CBrailleTableLanguageOutputSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
