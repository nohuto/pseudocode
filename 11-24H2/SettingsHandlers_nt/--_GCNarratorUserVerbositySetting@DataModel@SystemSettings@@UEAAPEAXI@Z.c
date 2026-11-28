/*
 * XREFs of ??_GCNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C63F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DF43C (--1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorUserVerbositySetting *__fastcall SystemSettings::DataModel::CNarratorUserVerbositySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorUserVerbositySetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
