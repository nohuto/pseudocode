/*
 * XREFs of ??_GCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18003171C
 * Callers:
 *     ??_ECBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180030E80 (--_ECBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002E2D0 (--1CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleModifyDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting::~CBrailleModifyDeviceSetting(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
