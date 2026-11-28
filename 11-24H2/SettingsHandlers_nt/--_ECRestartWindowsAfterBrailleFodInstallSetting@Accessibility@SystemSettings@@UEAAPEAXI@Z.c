/*
 * XREFs of ??_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180078EBC
 * Callers:
 *     ??_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800784B0 (--_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180077DD0 (--1CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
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
