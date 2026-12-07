/*
 * XREFs of ?HampHostGetTransitiveAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HamSrvQueryTaskCompletionsForTerminateGraph@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEA_K@Z
 * Callees:
 *     ?HampDepGroupDereferenceMembers@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupGetTransitiveTaskCompletionsForHost@@YA_KPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupLockAndReferenceMembers@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupUnlockMembers@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckWaitEnterDependencyStateChange@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

__int64 __fastcall HampHostGetTransitiveAppliedTaskCompletions(PRTL_SRWLOCK SRWLock)
{
  struct _HAM_DEPENDENCY_GROUP *v2; // rdi
  __int64 TransitiveTaskCompletionsForHost; // rsi
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  HampHostAcquireLockExclusiveEx(SRWLock, 0);
  v2 = HampHostCheckWaitEnterDependencyStateChange((struct _RM_HAM_ACTIVITY_HOST *)SRWLock);
  if ( v2 )
  {
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)SRWLock);
    HampDepGroupLockAndReferenceMembers((_RTL_SRWLOCK *)v2, (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v5);
    TransitiveTaskCompletionsForHost = HampDepGroupGetTransitiveTaskCompletionsForHost(
                                         v2,
                                         (struct _RM_HAM_ACTIVITY_HOST *)SRWLock);
    HampDepGroupReleaseLockExclusive(v2);
    HampDepGroupUnlockMembers(v5);
    HampDepGroupDereferenceMembers(v5);
    HampDepGroupRunStateChangeWorker(v2);
  }
  else
  {
    TransitiveTaskCompletionsForHost = HampHostGetAppliedTaskCompletions((struct _RM_HAM_ACTIVITY_HOST *)SRWLock);
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)SRWLock);
  }
  return TransitiveTaskCompletionsForHost;
}
