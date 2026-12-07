/*
 * XREFs of _StartupAppMonitor::StartupAppMonitor_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1thread@std@@QEAA@XZ
 */

void __fastcall StartupAppMonitor::StartupAppMonitor_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::thread::~thread((std::thread *)(*(_QWORD *)(a2 + 64) + 160LL));
}
