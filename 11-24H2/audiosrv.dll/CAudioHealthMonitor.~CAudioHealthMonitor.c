/*
 * XREFs of ??1CAudioHealthMonitor@@QEAA@XZ
 * Callers:
 *     ?VAD_AudiosrvServiceStop@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 */

void __fastcall CAudioHealthMonitor::~CAudioHealthMonitor(CAudioHealthMonitor *this)
{
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 11);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
