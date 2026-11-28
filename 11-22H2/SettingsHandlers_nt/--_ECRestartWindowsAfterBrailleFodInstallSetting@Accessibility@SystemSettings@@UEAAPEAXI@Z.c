/*
 * XREFs of ??_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18003873C
 * Callers:
 *     ??_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180037D90 (--_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180035B78 (--1CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *__fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::~CRestartWindowsAfterBrailleFodInstallSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
