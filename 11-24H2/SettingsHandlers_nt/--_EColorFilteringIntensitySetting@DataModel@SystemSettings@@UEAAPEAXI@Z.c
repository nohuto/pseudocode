/*
 * XREFs of ??_EColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A6090
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A4BE8 (--1ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ColorFilteringIntensitySetting *__fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringIntensitySetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringIntensitySetting::~ColorFilteringIntensitySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
