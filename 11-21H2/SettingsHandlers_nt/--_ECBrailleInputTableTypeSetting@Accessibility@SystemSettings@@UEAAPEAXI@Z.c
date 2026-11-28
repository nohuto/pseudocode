/*
 * XREFs of ??_ECBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800315E8
 * Callers:
 *     ??_ECBrailleInputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180030E00 (--_ECBrailleInputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002DD9C (--1CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleInputTableTypeSetting *__fastcall SystemSettings::Accessibility::CBrailleInputTableTypeSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleInputTableTypeSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleInputTableTypeSetting::~CBrailleInputTableTypeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
