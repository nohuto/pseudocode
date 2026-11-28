/*
 * XREFs of ??_GCBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180078C1C
 * Callers:
 *     ??_ECBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078420 (--_ECBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180077AA4 (--1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *__fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::~CBrailleInstalledDevicesCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
