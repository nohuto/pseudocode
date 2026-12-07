/*
 * XREFs of ?HampClientCompleteConnect@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HamSrvCompleteConnect@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     ?HampActIssueInvalidatedCallback@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_REASON@@K@Z
 *     ?HampActIssueStopRequestCallback@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampClientGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@K@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 */

__int64 __fastcall HampClientCompleteConnect(_RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v4; // esi
  struct _HAM_ACTIVITY *FirstActivity; // rax
  int v6; // eax
  __int64 v7; // rbx

  HampClientAcquireLockExclusive(a1, a2);
  if ( LODWORD(a1[25].Ptr) == 1 )
  {
    FirstActivity = HampClientGetFirstActivity((struct _HAM_CLIENT_CONTEXT *)a1);
    v4 = 0;
    while ( 1 )
    {
      v7 = (__int64)FirstActivity;
      if ( !FirstActivity )
      {
        LODWORD(a1[25].Ptr) = 2;
        goto LABEL_13;
      }
      v6 = *((unsigned __int8 *)FirstActivity + 562) - 1;
      if ( v6 )
      {
        if ( v6 != 2 )
        {
          goto LABEL_10;
        }
        if ( (*(_DWORD *)(v7 + 552) & 0x3C00) != 0 )
        {
          HampActIssueStopRequestCallback((struct _HAM_ACTIVITY *)v7, 1);
        }
      }
      if ( (*(_BYTE *)(v7 + 552) & 8) != 0 )
      {
        HampActIssueInvalidatedCallback(v7, *(unsigned __int16 *)(v7 + 560), 1);
      }
LABEL_10:
      FirstActivity = HampClientGetNextActivity((struct _HAM_ACTIVITY *)v7);
    }
  }
  v4 = -1073700861;
LABEL_13:
  HampClientReleaseLockExclusive((struct _HAM_CLIENT_CONTEXT *)a1, v3);
  return v4;
}
