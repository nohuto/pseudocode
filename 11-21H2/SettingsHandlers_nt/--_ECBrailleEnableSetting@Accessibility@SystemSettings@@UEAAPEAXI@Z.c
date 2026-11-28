/*
 * XREFs of ??_ECBrailleEnableSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800315AC
 * Callers:
 *     ??_ECBrailleEnableSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180030DE0 (--_ECBrailleEnableSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleEnableSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002DCFC (--1CBrailleEnableSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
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
