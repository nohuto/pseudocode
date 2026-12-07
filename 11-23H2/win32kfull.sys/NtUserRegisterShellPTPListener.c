/*
 * XREFs of NtUserRegisterShellPTPListener
 * Callers:
 *     <none>
 * Callees:
 *     _RegisterShellPTPListener
 *     IsShellProcess
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterShellPTPListener(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // r8
  int v16; // ecx

  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v9 = 0;
  v10 = v4;
  if ( v4 )
  {
    if ( (unsigned int)IsShellProcess(*(_QWORD *)(gptiCurrent + 432LL)) )
    {
      if ( !a2 || (v12 = *(_QWORD *)(v10 + 40), *(char *)(v12 + 20) >= 0) && *(char *)(v12 + 19) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
        v14 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 16) + 432LL) == v14 )
        {
          v9 = RegisterShellPTPListener(v10, a2);
          goto LABEL_10;
        }
      }
      UserSetLastError(87);
      v16 = 87;
    }
    else
    {
      v16 = 5;
    }
    UserSetLastError(v16);
  }
LABEL_10:
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
