/*
 * XREFs of NtUserDoUninitMessagePumpHook
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserDoUninitMessagePumpHook(void)
{
  __int64 v0; // r8
  __int64 v1; // r9
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  int v4; // eax

  EnterCrit(0LL, 0LL);
  v2 = 0;
  v3 = *(_QWORD *)(gptiCurrent + 456LL);
  v4 = *(_DWORD *)(v3 + 28);
  if ( v4 > 0 )
  {
    v2 = 1;
    *(_DWORD *)(v3 + 28) = v4 - 1;
  }
  UserSessionSwitchLeaveCrit(gptiCurrent, v3, v0, v1);
  return v2;
}
