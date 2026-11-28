/*
 * XREFs of ??_GCAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1802348C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180233FF8 (--1CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppPackageList *__fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::`scalar deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppPackageList::~CAppPackageList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
