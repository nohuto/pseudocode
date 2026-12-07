/*
 * XREFs of _CAudioSessionManager::Disconnect_::_1_::dtor$90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$list@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall CAudioSessionManager::Disconnect_::_1_::dtor_90(__int64 a1, __int64 a2)
{
  std::list<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>::~list<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>((void **)(a2 + 328));
}
