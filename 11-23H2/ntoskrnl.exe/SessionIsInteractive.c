/*
 * XREFs of SessionIsInteractive
 * Callers:
 *     NtSetThreadExecutionState
 *     PopPowerRequestCreateCommon
 * Callees:
 *     PsGetSiloBySessionId
 */

char __fastcall SessionIsInteractive(unsigned int a1)
{
  char v1; // bl
  _DWORD **v3; // rax
  int v4; // eax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( a1 == -1 || (int)PsGetSiloBySessionId(a1, &v6) < 0 )
  {
    return 0;
  }
  v3 = (_DWORD **)&PspHostSiloGlobals;
  if ( v6 )
  {
    v3 = *(_DWORD ***)(v6 + 1488);
  }
  if ( a1 != *v3[165] )
  {
    return 1;
  }
  v4 = v6 ? *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 1488) + 1320LL) + 4LL) : SharedUserData.ActiveConsoleId;
  if ( a1 == v4 )
  {
    return 1;
  }
  return v1;
}
