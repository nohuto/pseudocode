/*
 * XREFs of ??_GCHighContrast@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180067170
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CHighContrast@DataModel@SystemSettings@@UEAA@XZ @ 0x180066E98 (--1CHighContrast@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrast *__fastcall SystemSettings::DataModel::CHighContrast::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrast *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrast::~CHighContrast(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
