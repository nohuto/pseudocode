/*
 * XREFs of ??_EColorFilteringActiveSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005E030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ColorFilteringActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005C5CC (--1ColorFilteringActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ColorFilteringActiveSetting *__fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringActiveSetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringActiveSetting::~ColorFilteringActiveSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
