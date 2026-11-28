/*
 * XREFs of ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x180167D4C
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D5560 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801D5D88 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::BlackBox *__fastcall Microsoft::Diagnostics::LifetimeManager::GetBlackBox(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 144);
}
