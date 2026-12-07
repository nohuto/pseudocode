/*
 * XREFs of _dynamic_atexit_destructor_for__g_CustomEndpointResourceManagerProvider__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 dynamic_atexit_destructor_for__g_CustomEndpointResourceManagerProvider__()
{
  return wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&g_CustomEndpointResourceManagerProvider);
}
