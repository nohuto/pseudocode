/*
 * XREFs of ??_GCLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18013A33C (--1CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageKORIMELinkSetting *__fastcall SystemSettings::DataModel::CLanguageKORIMELinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageKORIMELinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageKORIMELinkSetting::~CLanguageKORIMELinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
