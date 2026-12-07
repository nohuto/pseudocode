/*
 * XREFs of ?OnUwpWindowEnumerationCompleted@UwpWindowManagerBridge@@AEAAJPEAUIUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBamoEnabled@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowManagerWatcherConnected@UwpWindowManagerBridge@@AEAAJUwrite_lock_required@wil@@@Z
 *     ?WindowManagerWatcherConnectedBamo@UwpWindowManagerBridge@@AEAAJXZ
 */

__int64 __fastcall UwpWindowManagerBridge::OnUwpWindowEnumerationCompleted(
        UwpWindowManagerBridge *this,
        struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowLifecycleWatcher *a2,
        struct IInspectable *a3,
        int *a4)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v12; // [rsp+48h] [rbp+20h]

  v5 = (RTL_SRWLOCK *)((char *)this + 256);
  if ( IsBamoEnabled((__int64)this, (__int64)a2, (__int64)a3, a4) )
  {
    AcquireSRWLockExclusive(v5);
    *((_BYTE *)this + 248) = 1;
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
    }
    v6 = UwpWindowManagerBridge::WindowManagerWatcherConnectedBamo(this);
    v7 = v6;
    if ( v6 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      535LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    AcquireSRWLockExclusive(v5);
    *((_BYTE *)this + 248) = 1;
    v9 = UwpWindowManagerBridge::WindowManagerWatcherConnected((__int64)this, v12);
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( v5 )
      {
        ReleaseSRWLockExclusive(v5);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      542LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v9);
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
    }
    return v10;
  }
}
