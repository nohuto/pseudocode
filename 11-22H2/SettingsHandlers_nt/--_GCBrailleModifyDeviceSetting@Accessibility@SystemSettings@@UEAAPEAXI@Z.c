/*
 * XREFs of ??_GCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18003850C
 * Callers:
 *     ??_ECBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180037C90 (--_ECBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800358BC (--1CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleModifyDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting::~CBrailleModifyDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
