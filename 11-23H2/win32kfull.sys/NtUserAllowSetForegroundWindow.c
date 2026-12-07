/*
 * XREFs of NtUserAllowSetForegroundWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

LOGICAL NtUserAllowSetForegroundWindow(ULONG ProcessId)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  LOGICAL v8; // ebx
  int v10; // ecx

  EnterCrit(0LL, 0LL);
  LOBYTE(v2) = IAMThreadAccessGranted(gptiCurrent);
  v3 = _AllowSetForegroundWindow(ProcessId, v2 != 0 ? 3 : 0) - 2;
  if ( !v3 )
  {
    v10 = 5;
LABEL_6:
    UserSetLastError(v10);
    v8 = 0;
    goto LABEL_4;
  }
  if ( v3 == 1 )
  {
    v10 = 87;
    goto LABEL_6;
  }
  v8 = 1;
LABEL_4:
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
