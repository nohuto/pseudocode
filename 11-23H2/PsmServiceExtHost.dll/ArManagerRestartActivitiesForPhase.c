/*
 * XREFs of ?ArManagerRestartActivitiesForPhase@@YAXPEAU_ACTIVITY_RESTARTER@@W4_AR_STATE_CHANGE_EVENT@@@Z
 * Callers:
 *     ?ArCsStateChangeCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?ArActStartAsync@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArHostClearChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArHostWaitForAndSetChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     CemRcTableGetFirst
 *     CemRcTableGetNext
 */

unsigned __int64 __fastcall ArManagerRestartActivitiesForPhase(_RTL_SRWLOCK *a1, char a2)
{
  unsigned __int64 result; // rax
  __int64 v4; // rcx
  bool v5; // zf
  struct _AR_ACTIVITY_HOST *v6; // rbx

  for ( result = CemRcTableGetFirst(a1); ; result = CemRcTableGetNext(v6) )
  {
    v6 = (struct _AR_ACTIVITY_HOST *)result;
    if ( !result )
    {
      break;
    }
    if ( !*(_QWORD *)(result + 600) )
    {
      continue;
    }
    ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)result);
    v4 = *((_QWORD *)v6 + 75);
    if ( v4 && (unsigned __int8)(*(_BYTE *)(v4 + 32) - 1) > 1u )
    {
      if ( !a2 )
      {
        v5 = (*(_BYTE *)(v4 + 28) & 1) == 0;
        goto LABEL_9;
      }
      if ( a2 == 1 )
      {
        v5 = (*(_BYTE *)(v4 + 28) & 2) == 0;
LABEL_9:
        if ( !v5 )
        {
          ArActStartAsync((struct _AR_ACTIVITY *)v4);
        }
      }
    }
    ArHostClearChangeInProgress(v6);
  }
  return result;
}
