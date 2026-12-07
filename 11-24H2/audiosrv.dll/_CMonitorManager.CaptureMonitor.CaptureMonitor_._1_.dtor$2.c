/*
 * XREFs of _CMonitorManager::CaptureMonitor::CaptureMonitor_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall CMonitorManager::CaptureMonitor::CaptureMonitor_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::wstring::_Tidy_deallocate(*(_QWORD *)(a2 + 48) + 56LL);
}
