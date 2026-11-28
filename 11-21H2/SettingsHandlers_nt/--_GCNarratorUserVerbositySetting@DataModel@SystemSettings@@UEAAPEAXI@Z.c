/*
 * XREFs of ??_GCNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800727E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007F148 (--1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
