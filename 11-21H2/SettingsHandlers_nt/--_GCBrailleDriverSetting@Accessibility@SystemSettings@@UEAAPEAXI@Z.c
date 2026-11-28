/*
 * XREFs of ??_GCBrailleDriverSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180031570
 * Callers:
 *     ??_ECBrailleDriverSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180030DC0 (--_ECBrailleDriverSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleDriverSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002DC18 (--1CBrailleDriverSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleDriverSetting *__fastcall SystemSettings::Accessibility::CBrailleDriverSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleDriverSetting::~CBrailleDriverSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
