/*
 * XREFs of ??_ECLastProductKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089360
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180088768 (--1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
