/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ
 * Callers:
 *     _ContentManagement::AppManager::StartProductInstall_::_1_::dtor$0
 *     _ContentManagement::AppManager::StartProductInstallWithOverrides_::_1_::dtor$0
 *     _ContentManagement::AppManager::UninstallApp_::_1_::dtor$0
 *     _CreativeFramework::CommonHelper::RegisterBackgroundTaskWithWnfTrigger_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
  {
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
  }
}
