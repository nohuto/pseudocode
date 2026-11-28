/*
 * XREFs of ??_ECLastProductKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180086D80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008601C (--1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLastProductKeySetting *__fastcall SystemSettings::DataModel::CLastProductKeySetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLastProductKeySetting *this,
        char a2)
{
  SystemSettings::DataModel::CLastProductKeySetting::~CLastProductKeySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
