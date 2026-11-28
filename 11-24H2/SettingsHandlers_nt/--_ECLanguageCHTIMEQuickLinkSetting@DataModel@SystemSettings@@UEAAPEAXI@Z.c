/*
 * XREFs of ??_ECLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18013A060 (--1CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting::~CLanguageCHTIMEQuickLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
