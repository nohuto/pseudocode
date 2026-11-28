/*
 * XREFs of ??_GCRestorePCSettings@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2F90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F2CF4 (--1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRestorePCSettings *__fastcall SystemSettings::DataModel::CRestorePCSettings::`scalar deleting destructor'(
        SystemSettings::DataModel::CRestorePCSettings *this,
        char a2)
{
  SystemSettings::DataModel::CRestorePCSettings::~CRestorePCSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
