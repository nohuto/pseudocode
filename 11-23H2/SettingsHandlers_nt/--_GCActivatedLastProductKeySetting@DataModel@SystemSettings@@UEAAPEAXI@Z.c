/*
 * XREFs of ??_GCActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180088070 (--1CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivatedLastProductKeySetting *__fastcall SystemSettings::DataModel::CActivatedLastProductKeySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivatedLastProductKeySetting *this,
        char a2)
{
  SystemSettings::DataModel::CActivatedLastProductKeySetting::~CActivatedLastProductKeySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
