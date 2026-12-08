/*
 * XREFs of KiTestForAlertPending
 * Callers:
 *     KeRemoveQueueEx
 *     KiResumeThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KiTestForAlertPending(struct _KTHREAD *a1, char a2, char a3, int a4)
{
  unsigned int v4; // r10d

  v4 = 0;
  if ( !a2 )
  {
    if ( (a1->ApcState.UserApcPendingAll & 2) != 0 && a3 )
    {
      return 192;
    }
    return v4;
  }
  if ( a1->Alerted[a3] )
  {
    if ( a4 )
    {
      a1->Alerted[a3] = 0;
    }
    return 257;
  }
  if ( a3 && (unsigned __int8 *)a1->ApcState.ApcListHead[1].Flink != &a1->ApcStateFill[16] )
  {
    if ( a4 )
    {
      a1->ApcState.UserApcPendingAll |= 2u;
    }
    return 192;
  }
  if ( a1->Alerted[0] )
  {
    if ( a4 )
    {
      a1->Alerted[0] = 0;
    }
    return 257;
  }
  return v4;
}
