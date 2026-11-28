/*
 * XREFs of ??_ECImmersiveMonitorManager@@EEAAPEAXI@Z @ 0x1802DAEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x1802DAAA0 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 */

CImmersiveMonitorManager *__fastcall CImmersiveMonitorManager::`vector deleting destructor'(
        CImmersiveMonitorManager *this,
        char a2)
{
  CImmersiveMonitorManager::~CImmersiveMonitorManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
