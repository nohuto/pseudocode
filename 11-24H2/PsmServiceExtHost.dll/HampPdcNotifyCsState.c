/*
 * XREFs of ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 * Callers:
 *     ?HampPdcExitPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcPlmPhaseNotificationCallback@@YAJPEAXK@Z
 * Callees:
 *     ?ArManagerUpdateCsState@@YAXPEAT_HAM_PDC_STATE_UPDATE@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 */

void __fastcall HampPdcNotifyCsState(_RTL_SRWLOCK **a1, int a2)
{
  _RTL_SRWLOCK *v4; // rcx
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v6; // rbx
  char v7; // [rsp+38h] [rbp+10h] BYREF

  HampManagerAcquireLockShared(*a1);
  v4 = *a1;
  v7 = (*((_DWORD *)a1 + 27) != 0) | (*((_DWORD *)a1 + 28) != 0 ? 2 : 0);
  HampManagerReleaseLockShared(v4);
  ArManagerUpdateCsState((union _HAM_PDC_STATE_UPDATE *)&v7);
  if ( a2 )
  {
    for ( i = HampHostEnumerateHostsInNode((struct _HAM_RC_TREE_NODE *)&(*a1)[44], 0, 0LL); ; i = HampManagerGetNextHost(v6) )
    {
      v6 = i;
      if ( !i )
      {
        break;
      }
      HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)i, 0);
      HampHostCheckQueueStateWorker(v6, 0);
      HampHostReleaseLockExclusive(v6);
    }
  }
}
