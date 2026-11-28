/*
 * XREFs of ??_ECBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180038638
 * Callers:
 *     ??_ECBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180037D30 (--_ECBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180035A88 (--1CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *__fastcall SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::~CBrailleTableLanguageInputSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
