/*
 * XREFs of ??_ECLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E0070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DF944 (--1CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
