/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1f0d2bb4822015390893b3ee6a446361___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SwitchToShellWindow@CNotificationManager@@CAJXZ
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1f0d2bb4822015390893b3ee6a446361___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = CNotificationManager::_SwitchToShellWindow();
  if ( v0 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      187LL,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v0);
  }
}
