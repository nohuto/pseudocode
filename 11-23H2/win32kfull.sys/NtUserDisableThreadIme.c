/*
 * XREFs of NtUserDisableThreadIme
 * Callers:
 *     <none>
 * Callees:
 *     ?UserDisableImeForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserDisableThreadIme(unsigned int a1)
{
  __int64 v2; // rdx
  struct tagTHREADINFO *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  char v8; // dl

  EnterCrit(0LL, 0LL);
  if ( (*gpsi & 4) == 0 )
  {
    UserSetLastError(120);
    v6 = 0LL;
    goto LABEL_3;
  }
  if ( a1 == -1 )
  {
    UserDisableImeForProcess(*(struct tagPROCESSINFO **)(gptiCurrent + 432LL));
LABEL_6:
    v6 = 1LL;
    goto LABEL_3;
  }
  v6 = 0LL;
  if ( !a1 )
  {
    v8 = 1;
    v3 = (struct tagTHREADINFO *)gptiCurrent;
LABEL_9:
    UserDisableImeForThread(v3, v8);
    goto LABEL_6;
  }
  v3 = (struct tagTHREADINFO *)PtiFromThreadId(a1);
  if ( v3 && *((_QWORD *)v3 + 54) == *(_QWORD *)(gptiCurrent + 432LL) )
  {
    v8 = v3 == (struct tagTHREADINFO *)gptiCurrent;
    goto LABEL_9;
  }
LABEL_3:
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return v6;
}
