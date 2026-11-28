/*
 * XREFs of ??_GCDateTimeStatusSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDE40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DD690 (--1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDateTimeStatusSetting *__fastcall SystemSettings::DataModel::CDateTimeStatusSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CDateTimeStatusSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDateTimeStatusSetting::~CDateTimeStatusSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
