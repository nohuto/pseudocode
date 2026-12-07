/*
 * XREFs of _DynamicAudioEndpointManager::RemoveRule_::_1_::dtor$0_1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall DynamicAudioEndpointManager::RemoveRule_::_1_::dtor_0_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)(a2 + 48));
}
