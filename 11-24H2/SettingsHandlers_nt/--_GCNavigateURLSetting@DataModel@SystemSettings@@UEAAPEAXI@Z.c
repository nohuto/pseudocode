/*
 * XREFs of ??_GCNavigateURLSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180101750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNavigateURLSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801012F4 (--1CNavigateURLSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNavigateURLSetting *__fastcall SystemSettings::DataModel::CNavigateURLSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNavigateURLSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNavigateURLSetting::~CNavigateURLSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
