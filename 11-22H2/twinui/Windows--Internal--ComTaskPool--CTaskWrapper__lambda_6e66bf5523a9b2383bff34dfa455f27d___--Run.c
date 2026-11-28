/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___::Run @ 0x1800C1990
 * Callers:
 *     <none>
 * Callees:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x180051778 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Resolve@UIPlayToReceiverRegKeyChangeNotify@@@IWeakReference@@QEAAJPEAPEAUIPlayToReceiverRegKeyChangeNotify@@@Z @ 0x1803479BC (--$Resolve@UIPlayToReceiverRegKeyChangeNotify@@@IWeakReference@@QEAAJPEAPEAUIPlayToReceiverRegKe.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d___::Run(
        __int64 a1)
{
  __int64 v1; // rcx
  int v2; // eax
  CPlayToReceiverManager *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CPlayToReceiverManager *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v5 = 0LL;
  if ( (int)IWeakReference::Resolve<IPlayToReceiverRegKeyChangeNotify>(v1, &v5) >= 0 )
  {
    if ( !v5 )
      return;
    v2 = CPlayToReceiverManager::_Run(v5);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12B,
        (int)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
        (const char *)(unsigned int)v2);
  }
  v3 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(CPlayToReceiverManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
