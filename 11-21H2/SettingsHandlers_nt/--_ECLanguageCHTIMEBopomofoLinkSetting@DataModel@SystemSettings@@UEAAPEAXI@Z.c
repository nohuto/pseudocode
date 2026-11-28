/*
 * XREFs of ??_ECLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E5290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E4914 (--1CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::~CLanguageCHTIMEBopomofoLinkSetting(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
