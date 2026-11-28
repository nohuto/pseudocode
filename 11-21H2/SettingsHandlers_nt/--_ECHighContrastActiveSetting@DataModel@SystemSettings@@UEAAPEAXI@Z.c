/*
 * XREFs of ??_ECHighContrastActiveSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180065CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800659B4 (--1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastActiveSetting *__fastcall SystemSettings::DataModel::CHighContrastActiveSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CHighContrastActiveSetting *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastActiveSetting::~CHighContrastActiveSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
