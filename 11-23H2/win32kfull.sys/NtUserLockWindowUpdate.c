/*
 * XREFs of NtUserLockWindowUpdate
 * Callers:
 *     <none>
 * Callees:
 *     zzzLockWindowUpdate2
 */

__int64 __fastcall NtUserLockWindowUpdate(__int64 a1)
{
  int v2; // ebx
  struct tagWND *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  EnterCrit(0LL, 0LL);
  v2 = 0;
  if ( !a1 )
  {
    v3 = 0LL;
    goto LABEL_3;
  }
  v3 = (struct tagWND *)ValidateHwnd(a1);
  if ( v3 )
  {
LABEL_3:
    v2 = zzzLockWindowUpdate2(v3, 0);
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v2;
}
