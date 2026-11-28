/*
 * XREFs of ??_EColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A6010
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A4A98 (--1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ColorFilteringFilterTypeSetting *__fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringFilterTypeSetting::~ColorFilteringFilterTypeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
