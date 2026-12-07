/*
 * XREFs of ?HampHostCheckWaitEnterDependencyStateChange@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampActBeginStateChange@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 *     ?HampHostGetTransitiveAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupWaitEnterStateChange@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

struct _HAM_DEPENDENCY_GROUP *__fastcall HampHostCheckWaitEnterDependencyStateChange(
        struct _RM_HAM_ACTIVITY_HOST *SRWLock)
{
  volatile signed __int64 *i; // rbx

  for ( i = (volatile signed __int64 *)*((_QWORD *)SRWLock + 88);
        i;
        i = (volatile signed __int64 *)*((_QWORD *)SRWLock + 88) )
  {
    if ( _InterlockedIncrement64(i + 12) <= 1 )
    {
      __fastfail(0xEu);
    }
    HampHostReleaseLockExclusiveEx(SRWLock);
    HampDepGroupWaitEnterStateChange((struct _HAM_DEPENDENCY_GROUP *)i);
    HampDepGroupDereference(i);
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)SRWLock, 0);
    if ( *((volatile signed __int64 **)SRWLock + 88) == i )
    {
      break;
    }
    HampHostReleaseLockExclusiveEx(SRWLock);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)i);
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)SRWLock, 0);
  }
  return (struct _HAM_DEPENDENCY_GROUP *)i;
}
