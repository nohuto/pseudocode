/*
 * XREFs of ??_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800385FC
 * Callers:
 *     ??_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180037D10 (--_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180035A00 (--1CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleSelectDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting::~CBrailleSelectDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
