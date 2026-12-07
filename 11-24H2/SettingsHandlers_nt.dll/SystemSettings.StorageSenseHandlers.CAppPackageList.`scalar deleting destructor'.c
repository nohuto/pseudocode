/*
 * XREFs of ??_GCAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::StorageSenseHandlers::CAppPackageList *__fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::`scalar deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppPackageList::~CAppPackageList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
