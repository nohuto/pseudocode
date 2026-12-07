/*
 * XREFs of _dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_hTraceOutputFile__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 */

int dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_hTraceOutputFile__()
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&GameDVR_OutputDebug::s_hTraceOutputFile);
}
