/*
 * XREFs of ??_ECAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::StorageSenseHandlers::CAppListHelper *__fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::`vector deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
