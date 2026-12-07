/*
 * XREFs of _CAudioSessionManager::DisconnectAllStreamsOfType_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@QEAA@XZ
 */

void __fastcall CAudioSessionManager::DisconnectAllStreamsOfType_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::pair<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>::~pair<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>((CAudioSessionInstanceId *)(a2 + 48));
}
