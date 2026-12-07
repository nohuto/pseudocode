/*
 * XREFs of ??_GAudioStateMonitorManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AudioStateMonitorManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AudioStateMonitorManager *__fastcall AudioStateMonitorManager::`scalar deleting destructor'(
        AudioStateMonitorManager *this,
        char a2)
{
  AudioStateMonitorManager::~AudioStateMonitorManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
