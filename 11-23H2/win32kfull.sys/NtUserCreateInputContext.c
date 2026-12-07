/*
 * XREFs of NtUserCreateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     CreateInputContext
 *     UserSetLastError
 */

__int64 __fastcall NtUserCreateInputContext(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 *InputContext; // rax

  EnterCrit(0LL, 0LL);
  if ( (*gpsi & 4) != 0 )
  {
    v6 = 0LL;
    if ( a1 )
    {
      InputContext = CreateInputContext(a1, gpsi);
      if ( InputContext )
      {
        v6 = *InputContext;
      }
    }
    else
    {
      UserSetLastError(87);
    }
  }
  else
  {
    UserSetLastError(120);
    v6 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return v6;
}
