/*
 * XREFs of ?StartWindowWatcher@WindowManagerBridge@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@WindowManagerBridge@@QEAAJPEAUIWindowEventDispatcherInternal@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowEventDispatcher_WindowWatcherStarted@ViewManagerInteropTraceLogging@@SAXXZ
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_dd171a1d9ebdedee3576b89a841e614b___
 */

__int64 __fastcall WindowManagerBridge::StartWindowWatcher(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  DWORD CurrentThreadId; // eax
  unsigned int v4; // ecx
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 31;
  AcquireSRWLockExclusive(this + 31);
  v10 = this;
  CurrentThreadId = GetCurrentThreadId();
  v5 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_dd171a1d9ebdedee3576b89a841e614b___(
         v4,
         CurrentThreadId,
         &v10);
  v7 = v5;
  if ( v5 >= 0 )
  {
    ViewManagerInteropTraceLogging::WindowEventDispatcher_WindowWatcherStarted(v6);
    if ( v1 )
    {
      ReleaseSRWLockExclusive(v1);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      561LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
      (const char *)(unsigned int)v5);
    if ( v1 )
    {
      ReleaseSRWLockExclusive(v1);
    }
    return v7;
  }
}
