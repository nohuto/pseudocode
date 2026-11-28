/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c06459d7ae9234e7798abaf6860ce17___::Run @ 0x1802EF5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SwitchToShellWindow@CNotificationManager@@CAJXZ @ 0x1802EF754 (-_SwitchToShellWindow@CNotificationManager@@CAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c06459d7ae9234e7798abaf6860ce17___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = CNotificationManager::_SwitchToShellWindow();
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBC,
      (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v0);
}
