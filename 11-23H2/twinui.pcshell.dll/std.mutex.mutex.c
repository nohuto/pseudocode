/*
 * XREFs of ??0mutex@std@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__StartupAppMonitor::s_showNotificationMapMutex__
 * Callees:
 *     <none>
 */

std::mutex *__fastcall std::mutex::mutex(std::mutex *this)
{
  _Mtx_init_in_situ(this, 2);
  return this;
}
