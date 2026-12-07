/*
 * XREFs of ??$Resolve@UIPlayToReceiverRegKeyChangeNotify@@@IWeakReference@@QEAAJPEAPEAUIPlayToReceiverRegKeyChangeNotify@@@Z
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___::Run
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IWeakReference::Resolve<IPlayToReceiverRegKeyChangeNotify>(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)a1 + 24LL))(
           a1,
           &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
           a2);
}
