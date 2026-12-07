/*
 * XREFs of NtUserGetTopLevelWindow
 * Callers:
 *     <none>
 * Callees:
 *     _GetTopLevelWindow
 */

__int64 __fastcall NtUserGetTopLevelWindow(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rdi

  EnterSharedCrit(a1, a2);
  v3 = ValidateHwnd(a1);
  v8 = 0LL;
  v9 = v3;
  if ( v3 && GetTopLevelWindow(v3) )
  {
    v8 = *(_QWORD *)GetTopLevelWindow(v9);
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
