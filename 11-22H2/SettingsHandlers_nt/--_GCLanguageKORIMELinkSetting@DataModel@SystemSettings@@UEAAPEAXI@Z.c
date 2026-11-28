/*
 * XREFs of ??_GCLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E01E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DFC20 (--1CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
