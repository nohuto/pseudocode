/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USTARTUPAPPINFO@@@std@@QEAA@XZ
 * Callers:
 *     _StartupAppMonitor::StartupToastNotifier_::_1_::dtor$5
 * Callees:
 *     ??1STARTUPAPPINFO@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall std::pair<std::wstring const,STARTUPAPPINFO>::~pair<std::wstring const,STARTUPAPPINFO>(__int64 a1)
{
  STARTUPAPPINFO::~STARTUPAPPINFO((STARTUPAPPINFO *)(a1 + 32));
  return std::wstring::_Tidy_deallocate(a1);
}
