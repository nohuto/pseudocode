/*
 * XREFs of ??_GCBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800314BC
 * Callers:
 *     ??_ECBrailleAddDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180030D60 (--_ECBrailleAddDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002D978 (--1CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleAddDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleAddDeviceSetting::~CBrailleAddDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
