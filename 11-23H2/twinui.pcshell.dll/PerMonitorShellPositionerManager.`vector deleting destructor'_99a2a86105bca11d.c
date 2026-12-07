/*
 * XREFs of ??_EPerMonitorShellPositionerManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EPerMonitorShellPositionerManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1PerMonitorShellPositionerManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PerMonitorShellPositionerManager *__fastcall PerMonitorShellPositionerManager::`vector deleting destructor'(
        PerMonitorShellPositionerManager *this,
        char a2)
{
  PerMonitorShellPositionerManager::~PerMonitorShellPositionerManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
