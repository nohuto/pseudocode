/*
 * XREFs of ?HampClientCompleteConnect@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HamSrvCompleteConnect@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     ?HampActIssueClientReconnectCallbacks@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 */

__int64 __fastcall HampClientCompleteConnect(_RTL_SRWLOCK *a1)
{
  unsigned int v2; // edi
  struct _HAM_ACTIVITY *FirstActivity; // rsi
  __int64 v4; // rdx
  __int64 v5; // rax

  HampClientAcquireLockExclusive(a1);
  if ( LODWORD(a1[25].Ptr) == 1 )
  {
    v2 = 0;
    FirstActivity = HampClientGetFirstActivity((struct _HAM_CLIENT_CONTEXT *)a1);
    while ( FirstActivity )
    {
      HampActIssueClientReconnectCallbacks(FirstActivity);
      v4 = *((_QWORD *)FirstActivity + 6);
      v5 = *((_QWORD *)FirstActivity + 8);
      FirstActivity = 0LL;
      if ( v4 != v5 + 56 )
      {
        FirstActivity = (struct _HAM_ACTIVITY *)(v4 - 48);
      }
    }
    LODWORD(a1[25].Ptr) = 2;
  }
  else
  {
    v2 = -1073700861;
  }
  HampClientReleaseLockExclusive((struct _HAM_CLIENT_CONTEXT *)a1);
  return v2;
}
