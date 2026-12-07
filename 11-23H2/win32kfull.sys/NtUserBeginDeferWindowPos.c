/*
 * XREFs of NtUserBeginDeferWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     _BeginDeferWindowPos
 */

HDWP NtUserBeginDeferWindowPos(ULONG NumWindowsHint)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  void **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // rbx

  EnterCrit(0LL, 0LL);
  v4 = (void **)BeginDeferWindowPos(NumWindowsHint, v2, v3);
  v9 = 0LL;
  if ( v4 )
  {
    v9 = *v4;
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
