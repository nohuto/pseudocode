/*
 * XREFs of NtUserCreateAcceleratorTable
 * Callers:
 *     <none>
 * Callees:
 *     _CreateAcceleratorTable
 *     UserSetLastError
 */

HACCEL NtUserCreateAcceleratorTable(LPACCEL paccel, LONG cAccel)
{
  unsigned __int64 v2; // rbx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v5; // r8
  HACCEL *AcceleratorTable; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  HACCEL v11; // rbx

  v2 = cAccel;
  EnterCrit(0LL, 0LL);
  if ( (unsigned int)(v2 - 1) > 0x7FFE )
  {
    v11 = 0LL;
    UserSetLastError(87);
  }
  else
  {
    if ( v2 > 0x2AAAAAAAAAAAAAAALL )
    {
      ExRaiseAccessViolation();
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForRead(paccel, 6 * v2, CurrentProcessWow64Process != 0 ? 1 : 4);
    AcceleratorTable = (HACCEL *)CreateAcceleratorTable(paccel, (unsigned int)(6 * v2), v5);
    v11 = 0LL;
    if ( AcceleratorTable )
    {
      v11 = *AcceleratorTable;
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v11;
}
