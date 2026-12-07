/*
 * XREFs of ??_EStartupAppMonitor@@UEAAPEAXI@Z
 * Callers:
 *     ??_EStartupAppMonitor@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1StartupAppMonitor@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

StartupAppMonitor *__fastcall StartupAppMonitor::`vector deleting destructor'(StartupAppMonitor *this, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  StartupAppMonitor::~StartupAppMonitor(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
