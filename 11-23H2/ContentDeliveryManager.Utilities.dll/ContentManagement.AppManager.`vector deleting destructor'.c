/*
 * XREFs of ??_EAppManager@ContentManagement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppManager@ContentManagement@@UEAA@XZ
 */

ContentManagement::AppManager *__fastcall ContentManagement::AppManager::`vector deleting destructor'(
        ContentManagement::AppManager *this,
        char a2)
{
  ContentManagement::AppManager::~AppManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
