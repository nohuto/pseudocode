/*
 * XREFs of ??_GCBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180031624
 * Callers:
 *     ??_ECBrailleInstallationSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180030E20 (--_ECBrailleInstallationSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002DE3C (--1CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleInstallationSetting *__fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleInstallationSetting::~CBrailleInstallationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
