/*
 * XREFs of NtUserDwmKernelStartup
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     UserSetLastStatus
 *     zzzDwmStartRedirection
 */

__int64 NtUserDwmKernelStartup()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 CurrentProcess; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  NTSTATUS started; // eax
  int v12; // ecx

  EnterCrit(0LL, 0LL);
  CurrentProcess = PsGetCurrentProcess(v1, v0);
  v6 = 0LL;
  if ( !(unsigned int)IsProcessDwm(CurrentProcess) )
  {
    v12 = 5;
    goto LABEL_10;
  }
  v7 = *(_QWORD *)(gptiCurrent + 464LL);
  if ( !v7 || (v8 = *(_QWORD *)(v7 + 8)) == 0 )
  {
    v12 = 87;
LABEL_10:
    UserSetLastError(v12);
    goto LABEL_7;
  }
  v9 = *(unsigned int *)(*(_QWORD *)v8 + 64LL);
  if ( (v9 & 1) != 0 || (started = zzzDwmStartRedirection(), started >= 0) )
  {
    v6 = 1LL;
  }
  else
  {
    UserSetLastStatus(started, 1);
  }
LABEL_7:
  UserSessionSwitchLeaveCrit(v9, v3, v4, v5);
  return v6;
}
