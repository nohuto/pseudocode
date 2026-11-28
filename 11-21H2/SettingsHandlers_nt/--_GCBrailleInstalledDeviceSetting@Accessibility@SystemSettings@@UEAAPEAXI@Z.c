/*
 * XREFs of ??_GCBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180031660
 * Callers:
 *     ??_ECBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180030E40 (--_ECBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002DEDC (--1CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::~CBrailleInstalledDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
