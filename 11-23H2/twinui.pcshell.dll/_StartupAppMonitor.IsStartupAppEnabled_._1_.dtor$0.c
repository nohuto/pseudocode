/*
 * XREFs of _StartupAppMonitor::IsStartupAppEnabled_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VStartupApproval@StartupDB@@U?$default_delete@VStartupApproval@StartupDB@@@std@@@std@@QEAA@XZ
 */

void __fastcall StartupAppMonitor::IsStartupAppEnabled_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_ptr<StartupDB::StartupApproval>::~unique_ptr<StartupDB::StartupApproval>((HKEY **)(a2 + 104));
}
