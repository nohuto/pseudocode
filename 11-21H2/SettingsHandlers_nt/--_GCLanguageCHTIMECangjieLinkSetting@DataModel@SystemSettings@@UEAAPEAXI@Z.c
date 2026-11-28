/*
 * XREFs of ??_GCLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E52D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E49A0 (--1CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting::~CLanguageCHTIMECangjieLinkSetting(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
