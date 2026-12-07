/*
 * XREFs of ??_ECImmersiveMonitorManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveMonitorManager@@EEAA@XZ
 */

CImmersiveMonitorManager *__fastcall CImmersiveMonitorManager::`vector deleting destructor'(
        CImmersiveMonitorManager *this,
        char a2)
{
  CImmersiveMonitorManager::~CImmersiveMonitorManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
