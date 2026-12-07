/*
 * XREFs of ?WindowManagerWatcherConnectedBamo@UwpWindowManagerBridge@@AEAAJXZ
 * Callers:
 *     ?OnUwpWindowEnumerationCompleted@UwpWindowManagerBridge@@AEAAJPEAUIUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnWindowEnumerationCompleted@UwpWindowManagerBridge@@AEAAJPEAUIWindowWatcher@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?WindowEventDispatcher_AppViewWatcherStarted@ViewManagerInteropTraceLogging@@SAXXZ
 *     ?WindowEventDispatcher_WindowManagerWatcherConnected@ViewManagerInteropTraceLogging@@SAXXZ
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_4db7e16b27d144662c4cfda4f02bbfea___
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_759e1e24362ba58b3b85b34b47726433___
 */

__int64 __fastcall UwpWindowManagerBridge::WindowManagerWatcherConnectedBamo(UwpWindowManagerBridge *this)
{
  RTL_SRWLOCK *v1; // rdi
  char v3; // si
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ecx
  void *v7; // rdx
  DWORD v8; // eax
  unsigned int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UwpWindowManagerBridge *v16; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 256);
  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 32);
  if ( *((_BYTE *)this + 192) )
  {
    if ( *((_BYTE *)this + 248) )
    {
      *((_BYTE *)this + 264) = 1;
      v16 = this;
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_4db7e16b27d144662c4cfda4f02bbfea___(
        v6,
        CurrentThreadId,
        &v16);
      wil::details::SetEvent(*((wil::details **)this + 35), v7);
    }
    else
    {
      v3 = 1;
    }
  }
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
  if ( v3 )
  {
    v16 = this;
    v8 = GetCurrentThreadId();
    v10 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_759e1e24362ba58b3b85b34b47726433___(
            v9,
            v8,
            &v16);
    v12 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        485LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v10);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        906LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)v12,
        v14);
    }
    ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewWatcherStarted(v11);
  }
  ViewManagerInteropTraceLogging::WindowEventDispatcher_WindowManagerWatcherConnected(v4);
  return 0LL;
}
