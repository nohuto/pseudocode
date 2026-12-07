/*
 * XREFs of NtUserGetProcessDpiAwarenessContext
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall NtUserGetProcessDpiAwarenessContext(char *Handle)
{
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 v3; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  PVOID v9; // rsi
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 ProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v20; // rax
  PVOID Object; // [rsp+40h] [rbp+8h] BYREF

  CurrentThreadDpiAwarenessContext = 0;
  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v5 = SGDGetUserSessionState(v3);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v5 + 8));
  EtwTraceAcquiredSharedUserCrit();
  v9 = 0LL;
  if ( (unsigned __int64)(Handle - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
    v18 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v18 = v16 & CurrentProcessWin32Process;
    }
    goto LABEL_13;
  }
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(Handle, 0x1000u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v9 = Object;
  if ( v10 < 0 )
  {
    UserSetLastError(87);
    goto LABEL_22;
  }
  v13 = *(_DWORD *)SGDGetUserSessionState(v11);
  if ( (unsigned int)PsGetProcessSessionId((__int64)v9) == v13 )
  {
    ProcessWin32Process = PsGetProcessWin32Process((__int64)v9);
    v18 = ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v16 = -*(_QWORD *)ProcessWin32Process;
      v15 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
      v18 = v15 & ProcessWin32Process;
    }
LABEL_13:
    v20 = PsGetCurrentProcessWin32Process(v16, v15, v17);
    if ( v20 )
    {
      v12 = -*(_QWORD *)v20;
      v20 &= -(__int64)(*(_QWORD *)v20 != 0LL);
    }
    if ( v18 == v20 )
    {
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    }
    else if ( v18 )
    {
      CurrentThreadDpiAwarenessContext = *(_DWORD *)(v18 + 280);
      if ( !CurrentThreadDpiAwarenessContext )
      {
        CurrentThreadDpiAwarenessContext = 24592;
      }
    }
    goto LABEL_20;
  }
  UserSetLastError(87);
LABEL_20:
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
LABEL_22:
  UserSessionSwitchLeaveCrit(v12);
  return CurrentThreadDpiAwarenessContext;
}
