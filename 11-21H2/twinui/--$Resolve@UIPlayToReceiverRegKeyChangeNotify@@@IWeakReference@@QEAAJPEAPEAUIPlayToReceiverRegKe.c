/*
 * XREFs of ??$Resolve@UIPlayToReceiverRegKeyChangeNotify@@@IWeakReference@@QEAAJPEAPEAUIPlayToReceiverRegKeyChangeNotify@@@Z @ 0x18034E49C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___::Run @ 0x1800BA020 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___--Run.c)
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800BA09C (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IWeakReference::Resolve<IPlayToReceiverRegKeyChangeNotify>(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)a1 + 24LL))(
           a1,
           &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
           a2);
}
