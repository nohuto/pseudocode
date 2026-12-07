/*
 * XREFs of CallerCanSeeImmersiveWindows
 * Callers:
 *     NtUserBuildHwndList
 * Callees:
 *     <none>
 */

__int64 __fastcall CallerCanSeeImmersiveWindows(__int64 a1)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 CurrentProcess; // rax

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v4 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -*(_QWORD *)CurrentProcessWin32Process;
    v2 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v4 = v2 & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v4 + 824) & 0x30) != 0 )
  {
    return 1LL;
  }
  CurrentProcess = PsGetCurrentProcess(v3, v2);
  if ( (unsigned int)IsProcessDwm(CurrentProcess) || *(int *)(v4 + 12) < 0 || *(_QWORD *)v4 == gpepCSRSS )
  {
    return 1LL;
  }
  else
  {
    return (*(_DWORD *)(v4 + 824) >> 11) & 1;
  }
}
