/*
 * XREFs of ??_ECAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1800A76C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1800A7294 (--1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppListHelper *__fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::`vector deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
