/*
 * XREFs of ??_ECFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180233770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAA@XZ @ 0x18023337C (--1CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFindMyDeviceUsageInformation *__fastcall SystemSettings::DataModel::CFindMyDeviceUsageInformation::`vector deleting destructor'(
        SystemSettings::DataModel::CFindMyDeviceUsageInformation *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyDeviceUsageInformation::~CFindMyDeviceUsageInformation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
