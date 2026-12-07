/*
 * XREFs of ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 * Callers:
 *     ?HampPdcEnterDamPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcEnterPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcExitDamPhase@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?HampPdcExitPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callees:
 *     ?ArManagerUpdateCsState@@YAXPEAT_HAM_PDC_STATE_UPDATE@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 */

void __fastcall HampPdcNotifyCsState(_RTL_SRWLOCK **a1, __int64 a2)
{
  int v3; // ebx
  _RTL_SRWLOCK *v4; // rcx
  __int64 v5; // rdx
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v7; // rbx
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  HampManagerAcquireLockShared(*a1, a2);
  v4 = *a1;
  LOBYTE(v5) = *((_DWORD *)a1 + 28) != 0 ? 2 : 0;
  v8 = v5 | v8 & 0xFC | (*((_DWORD *)a1 + 27) != 0);
  HampManagerReleaseLockShared(v4, v5);
  ArManagerUpdateCsState((union _HAM_PDC_STATE_UPDATE *)&v8);
  if ( v3 )
  {
    for ( i = HampHostEnumerateHostsInNode(*a1 + 44, 0, 0LL); ; i = HampManagerGetNextHost(v7) )
    {
      v7 = i;
      if ( !i )
      {
        break;
      }
      HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)i, 0);
      HampHostCheckQueueStateWorker(v7, 0);
      HampHostReleaseLockExclusiveEx(v7);
    }
  }
}
