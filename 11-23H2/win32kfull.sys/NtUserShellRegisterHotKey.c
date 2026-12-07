/*
 * XREFs of NtUserShellRegisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     IsShellProcess
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserShellRegisterHotKey(__int64 a1, unsigned int a2, int a3, unsigned int a4, HWND a5)
{
  __int64 v9; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rdx
  struct tagWND *v12; // rdi
  HWND v13; // rbx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char v20; // dl
  int v21; // ecx
  char v22; // [rsp+70h] [rbp+18h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v22);
  if ( (a3 & 0xFFFF9FF0) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_11;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  v11 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( !(unsigned int)IsShellProcess(v11) )
  {
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        64LL,
        3u,
        0x14u,
        0x40u,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
    }
    v21 = 5;
    goto LABEL_25;
  }
  if ( a1 )
  {
    v12 = (struct tagWND *)ValidateHwnd(a1);
    if ( v12 )
    {
      goto LABEL_7;
    }
LABEL_11:
    v14 = 0;
    goto LABEL_9;
  }
  v12 = 0LL;
LABEL_7:
  v13 = a5;
  if ( a5 && !ValidateHwnd((__int64)a5) )
  {
    goto LABEL_11;
  }
  v14 = _RegisterHotKey(v12, 0LL, a2, a3 | 0x80u, a4, v13);
  if ( !v14 )
  {
    v21 = 5023;
LABEL_25:
    v14 = 0;
    UserSetLastError(v21);
  }
LABEL_9:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v22);
  UserSessionSwitchLeaveCrit(v16, v15, v17, v18);
  return v14;
}
