/*
 * XREFs of ??_GCLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180139F7C (--1CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::~CLanguageCHSIMEWubiLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
