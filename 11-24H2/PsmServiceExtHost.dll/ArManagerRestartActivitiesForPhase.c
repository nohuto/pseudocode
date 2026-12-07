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
  struct _AR_ACTIVITY_HOST *v4; // rbx
  __int64 v5; // rcx
  bool v6; // zf

  for ( result = CemRcTableGetFirst(a1); ; result = CemRcTableGetNext(v4) )
  {
    v4 = (struct _AR_ACTIVITY_HOST *)result;
    if ( !result )
    {
      break;
    }
    if ( !*(_QWORD *)(result + 600) )
    {
      continue;
    }
    ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)result);
    v5 = *((_QWORD *)v4 + 75);
    if ( v5 && (unsigned __int8)(*(_BYTE *)(v5 + 32) - 1) > 1u )
    {
      if ( !a2 )
      {
        v6 = (*(_BYTE *)(v5 + 28) & 1) == 0;
        goto LABEL_10;
      }
      if ( a2 == 1 )
      {
        v6 = (*(_BYTE *)(v5 + 28) & 2) == 0;
LABEL_10:
        if ( !v6 )
        {
          ArActStartAsync((struct _AR_ACTIVITY *)v5);
        }
      }
    }
    ArHostClearChangeInProgress(v4);
  }
  return result;
}
