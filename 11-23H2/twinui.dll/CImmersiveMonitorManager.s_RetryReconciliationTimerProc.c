/*
 * XREFs of ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::s_RetryReconciliationTimerProc(HWND a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  int v2; // ebx

  if ( CImmersiveMonitorManager::_s_wpMonitorManager )
  {
    v1 = (_RTL_CRITICAL_SECTION *)((char *)CImmersiveMonitorManager::_s_wpMonitorManager + 168);
    v2 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)CImmersiveMonitorManager::_s_wpMonitorManager + 168);
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)CImmersiveMonitorManager::_s_wpMonitorManager + 14) + 24LL))(
      (char *)CImmersiveMonitorManager::_s_wpMonitorManager + 112,
      35LL);
    if ( v2 >= 0 )
    {
      LeaveCriticalSection(v1);
    }
  }
}
