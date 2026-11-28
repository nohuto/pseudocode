/*
 * XREFs of ??_GCLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E5480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E4E68 (--1CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageKORIMELinkSetting *__fastcall SystemSettings::DataModel::CLanguageKORIMELinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageKORIMELinkSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::CLanguageKORIMELinkSetting::~CLanguageKORIMELinkSetting(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
