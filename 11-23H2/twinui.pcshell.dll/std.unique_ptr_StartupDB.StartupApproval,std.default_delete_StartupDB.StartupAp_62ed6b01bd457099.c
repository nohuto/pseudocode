/*
 * XREFs of ??1?$unique_ptr@VStartupApproval@StartupDB@@U?$default_delete@VStartupApproval@StartupDB@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _StartupAppMonitor::IsStartupAppEnabled_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Uninitialize@StartupApproval@StartupDB@@QEAAXXZ
 */

void __fastcall std::unique_ptr<StartupDB::StartupApproval>::~unique_ptr<StartupDB::StartupApproval>(HKEY **a1)
{
  HKEY *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    StartupDB::StartupApproval::Uninitialize(*a1);
    operator delete(v1);
  }
}
