/*
 * XREFs of NtUserGetInputDesktop
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDESK NtUserGetInputDesktop(void)
{
  HDESK v0; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 CurrentProcess; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  EnterCrit(0LL, 0LL);
  v0 = 0LL;
  v9 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v2, v1);
  if ( (unsigned __int8)ObFindHandleForObject(CurrentProcess, grpdeskRitInput, 0LL, 0LL, (__int64)&v9)
    && (unsigned int)SetHandleFlag(v9, 1LL, 1LL) )
  {
    v0 = (HDESK)v9;
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v0;
}
