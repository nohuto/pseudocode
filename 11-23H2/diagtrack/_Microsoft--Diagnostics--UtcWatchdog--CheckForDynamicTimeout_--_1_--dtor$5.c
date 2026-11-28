/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$5 @ 0x180359783
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180021838 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 480);
}
