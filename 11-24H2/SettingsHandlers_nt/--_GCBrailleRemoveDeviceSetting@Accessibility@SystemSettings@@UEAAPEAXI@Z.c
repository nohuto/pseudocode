/*
 * XREFs of ??_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180078D50
 * Callers:
 *     ??_ECBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078460 (--_ECBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180077C2C (--1CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`scalar deleting destructor'(
        void **this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::~CBrailleRemoveDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
