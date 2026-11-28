/*
 * XREFs of ??_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180038674
 * Callers:
 *     ??_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180037D50 (--_ECBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180035AF8 (--1CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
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
