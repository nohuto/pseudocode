/*
 * XREFs of ??_GCNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077E1C
 * Callers:
 *     ??_ECNarratorBeforeSignInSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180077D00 (--_ECNarratorBeforeSignInSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007739C (--1CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorBeforeSignInSetting *__fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorBeforeSignInSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorBeforeSignInSetting::~CNarratorBeforeSignInSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
