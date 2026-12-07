/*
 * XREFs of W32SetCurrentThreadDpiAwarenessContext
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 * Callees:
 *     CaptureAndValidateUserModeDpiAwarenessContext
 *     UserSetLastError
 */

__int64 __fastcall W32SetCurrentThreadDpiAwarenessContext(int a1)
{
  unsigned int v1; // ebx
  int v2; // esi
  __int64 v3; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int *v8; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rdx

  v1 = 0;
  v2 = 0;
  if ( a1 >= 0 )
  {
    v2 = a1;
  }
  v3 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v3 = *ThreadWin32Thread;
  }
  if ( v3 )
  {
    if ( *(_QWORD *)(v3 + 360) )
    {
      CaptureAndValidateUserModeDpiAwarenessContext(v3);
    }
    v1 = *(_DWORD *)(v3 + 340);
    *(_DWORD *)(v3 + 340) = v2;
    v8 = *(int **)(v3 + 360);
    if ( v8 )
    {
      *v8 = v2;
    }
  }
  if ( !v1 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6, v5, v7);
    v11 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    return *(_DWORD *)(v11 + 280) | 0x80000000;
  }
  return v1;
}
