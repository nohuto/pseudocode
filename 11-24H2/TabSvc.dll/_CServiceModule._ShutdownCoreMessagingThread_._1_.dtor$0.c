/*
 * XREFs of _CServiceModule::_ShutdownCoreMessagingThread_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CServiceModule::_ShutdownCoreMessagingThread_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)(a2 + 80));
}
