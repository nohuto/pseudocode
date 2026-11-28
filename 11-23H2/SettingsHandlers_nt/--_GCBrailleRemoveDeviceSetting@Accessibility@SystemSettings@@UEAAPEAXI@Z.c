/*
 * XREFs of ??_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800385C0
 * Callers:
 *     ??_ECBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180037CF0 (--_ECBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800359D4 (--1CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::~CBrailleRemoveDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
