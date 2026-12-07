/*
 * XREFs of NtUserSetProcessDefaultLayout
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

LOGICAL NtUserSetProcessDefaultLayout(ULONG DefaultLayout)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  LOGICAL v7; // ebx
  __int64 CurrentProcessWin32Process; // rax

  EnterCrit(0LL, 0LL);
  if ( (DefaultLayout & 0xFFFFFFF8) != 0 )
  {
    UserSetLastError(87);
    v7 = 0;
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
    v3 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v4 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v3 = v4 & CurrentProcessWin32Process;
    }
    *(_DWORD *)(v3 + 848) = DefaultLayout;
    v7 = 1;
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
