/*
 * XREFs of NtUserShutdownReasonDestroy
 * Callers:
 *     <none>
 * Callees:
 *     InternalRemoveProp
 *     UserSetLastError
 */

BOOL NtUserShutdownReasonDestroy(HWND WindowHandle)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  __int64 v8; // rdi
  __int64 CurrentProcessWin32Process; // rax
  void *v10; // rax

  EnterCrit(0LL, 0LL);
  v2 = ValidateHwnd((__int64)WindowHandle);
  v7 = 0;
  v8 = v2;
  if ( v2 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    v5 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v4 = -*(_QWORD *)CurrentProcessWin32Process;
      v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v5 = v3 & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 16) + 432LL) == v5 )
    {
      v10 = (void *)InternalRemoveProp(v8, (unsigned __int16)gatomShutdownBlockingReason, 1u);
      if ( v10 )
      {
        Win32FreePool(v10);
        v7 = 1;
      }
      else
      {
        UserSetLastError(87);
      }
    }
    else
    {
      v7 = 5;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
