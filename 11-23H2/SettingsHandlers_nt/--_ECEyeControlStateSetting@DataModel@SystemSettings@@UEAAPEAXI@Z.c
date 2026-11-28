/*
 * XREFs of ??_ECEyeControlStateSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800538D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CEyeControlStateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180053554 (--1CEyeControlStateSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CEyeControlStateSetting *__fastcall SystemSettings::DataModel::CEyeControlStateSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        char a2)
{
  SystemSettings::DataModel::CEyeControlStateSetting::~CEyeControlStateSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
