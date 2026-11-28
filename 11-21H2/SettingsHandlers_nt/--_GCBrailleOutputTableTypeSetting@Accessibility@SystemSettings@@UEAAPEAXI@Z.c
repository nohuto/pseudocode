/*
 * XREFs of ??_GCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180031794
 * Callers:
 *     ??_ECBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180030EC0 (--_ECBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002E438 (--1CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *__fastcall SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::~CBrailleOutputTableTypeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
