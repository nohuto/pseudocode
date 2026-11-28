/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b7a2695d5f7a012a090fc323c927f6c___::Run @ 0x18014FFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x18014F180 (-OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b7a2695d5f7a012a090fc323c927f6c___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = HostedApplicationExperienceManager::OnCallerProcessClose(*(RTL_SRWLOCK **)(a1 + 16), *(_DWORD *)(a1 + 24));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x26D,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
}
