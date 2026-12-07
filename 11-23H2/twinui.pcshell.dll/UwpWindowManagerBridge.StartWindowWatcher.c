/*
 * XREFs of ?StartWindowWatcher@UwpWindowManagerBridge@@UEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@UwpWindowManagerBridge@@QEAAJPEAUIUwpWindowEventDispatcherInternal@@@Z
 * Callees:
 *     ?IsBamoEnabled@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowEventDispatcher_WindowWatcherStarted@ViewManagerInteropTraceLogging@@SAXXZ
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a6da347bd35d077b27888479a1bad3f8___
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f991981efcc52a1e7ce38201fb3a674d___
 */

__int64 __fastcall UwpWindowManagerBridge::StartWindowWatcher(RTL_SRWLOCK *this, __int64 a2, __int64 a3, int *a4)
{
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ecx
  int v7; // eax
  PSRWLOCK v8; // rcx
  unsigned int v9; // ebx
  DWORD v11; // eax
  unsigned int v12; // ecx
  int v13; // eax
  int v14[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+10h] BYREF

  if ( IsBamoEnabled((__int64)this, a2, a3, a4) )
  {
    SRWLock = this;
    CurrentThreadId = GetCurrentThreadId();
    v7 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f991981efcc52a1e7ce38201fb3a674d___(
           v6,
           CurrentThreadId,
           &SRWLock);
    v9 = v7;
    if ( v7 >= 0 )
    {
LABEL_3:
      ViewManagerInteropTraceLogging::WindowEventDispatcher_WindowWatcherStarted((__int64)v8);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      707LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    AcquireSRWLockExclusive(this + 32);
    SRWLock = this + 32;
    *(_QWORD *)v14 = this;
    *(_QWORD *)&v14[2] = &SRWLock;
    v11 = GetCurrentThreadId();
    v13 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a6da347bd35d077b27888479a1bad3f8___(
            v12,
            v11,
            v14);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v8 = SRWLock;
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
      }
      goto LABEL_3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      688LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v13);
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return v9;
}
