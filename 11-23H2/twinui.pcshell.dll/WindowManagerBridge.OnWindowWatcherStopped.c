/*
 * XREFs of ?OnWindowWatcherStopped@WindowManagerBridge@@AEAAJPEAUIWindowWatcher@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowEventDispatcher_OnHandlingWindowWatcherStopped@ViewManagerInteropTraceLogging@@SAXXZ
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_aec0846700b42ca4e39c995f67d0b5b9___
 */

__int64 __fastcall WindowManagerBridge::OnWindowWatcherStopped(
        RTL_SRWLOCK *this,
        struct Windows::Internal::ApplicationModel::WindowManagement::IWindowWatcher *a2,
        struct IInspectable *a3)
{
  RTL_SRWLOCK *v3; // rdi
  __int64 v5; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = this + 31;
  AcquireSRWLockExclusive(this + 31);
  ViewManagerInteropTraceLogging::WindowEventDispatcher_OnHandlingWindowWatcherStopped(v5);
  v10 = this;
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_aec0846700b42ca4e39c995f67d0b5b9___(
         v7,
         CurrentThreadId,
         &v10);
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
  return v8;
}
