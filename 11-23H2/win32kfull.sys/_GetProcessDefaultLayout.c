/*
 * XREFs of _GetProcessDefaultLayout
 * Callers:
 *     NtUserGetProcessDefaultLayout
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall GetProcessDefaultLayout(_DWORD *a1, __int64 a2)
{
  unsigned int v3; // ebx
  _DWORD *v4; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rdx

  v3 = 0;
  if ( PsGetCurrentProcess(a1, a2) == gpepCSRSS )
  {
    UserSetLastError(12);
  }
  else
  {
    v4 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v4 = (_DWORD *)MmUserProbeAddress;
    }
    *v4 = *v4;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(MmUserProbeAddress);
    v6 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v6 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    *a1 = *(_DWORD *)(v6 + 848);
    return 1;
  }
  return v3;
}
