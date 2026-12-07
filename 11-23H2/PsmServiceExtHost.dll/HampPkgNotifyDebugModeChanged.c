/*
 * XREFs of ?HampPkgNotifyDebugModeChanged@@YAXPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HampClientPkgDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 *     ?HampClientPkgEnableDebugging@@YAJPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

void __fastcall HampPkgNotifyDebugModeChanged(_RTL_SRWLOCK *a1)
{
  __int64 v1; // r8
  struct _RM_HAM_ACTIVITY_HOST *v2; // rax
  _RTL_SRWLOCK *v3; // rbx

  v1 = 0LL;
  while ( 1 )
  {
    v2 = HampHostEnumerateHostsInNode(a1, 3, v1);
    v3 = (_RTL_SRWLOCK *)v2;
    if ( !v2 )
    {
      break;
    }
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)v2 + 87);
    HampHostAcquireLockExclusiveEx(v3, 0);
    HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v3, 0);
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v3);
    v1 = (__int64)v3;
    a1 = (_RTL_SRWLOCK *)*((_QWORD *)v3[99].Ptr + 11);
  }
}
