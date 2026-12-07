/*
 * XREFs of NtUserIsTopLevelWindow
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtUserIsTopLevelWindow(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax

  EnterSharedCrit(a1, a2);
  v3 = ValidateHwnd(a1);
  v8 = 0LL;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 104);
    if ( v5 )
    {
      v9 = *(_QWORD *)(v3 + 24);
      v4 = 0LL;
      if ( v9 )
      {
        v10 = *(_QWORD *)(v9 + 8);
        if ( v10 )
        {
          v4 = *(_QWORD *)(v10 + 24);
        }
      }
      if ( v5 == v4 )
      {
        v8 = 1LL;
      }
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
