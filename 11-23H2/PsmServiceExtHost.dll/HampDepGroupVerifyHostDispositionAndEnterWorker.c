/*
 * XREFs of ?HampDepGroupVerifyHostDispositionAndEnterWorker@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupRemoveDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0W4_HAM_HOST_DEPENDENCY_TYPE@@@Z
 * Callees:
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupWaitEnterStateChange@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireTwoLocksExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostGetDepGroupDisposition@@YA?AW4_HAM_HOST_DEPENDENCY_GROUP_DISPOSITION@@PEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

__int64 __fastcall HampDepGroupVerifyHostDispositionAndEnterWorker(
        PRTL_SRWLOCK SRWLock,
        PRTL_SRWLOCK a2,
        struct _HAM_DEPENDENCY_GROUP **a3)
{
  unsigned int v6; // ebp
  volatile signed __int64 *Ptr; // rbx

  HampHostAcquireTwoLocksExclusive(SRWLock, a2);
  v6 = 0;
  if ( (unsigned int)HampHostGetDepGroupDisposition((__int64)SRWLock, (__int64)a2) )
  {
    v6 = -1073740007;
  }
  else
  {
    while ( 1 )
    {
      Ptr = (volatile signed __int64 *)SRWLock[88].Ptr;
      if ( _InterlockedIncrement64(Ptr + 12) <= 1 )
      {
        __fastfail(0xEu);
      }
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)SRWLock);
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a2);
      HampDepGroupWaitEnterStateChange((struct _HAM_DEPENDENCY_GROUP *)Ptr);
      HampHostAcquireTwoLocksExclusive(SRWLock, a2);
      if ( SRWLock[88].Ptr == Ptr )
      {
        break;
      }
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)SRWLock);
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a2);
      HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)Ptr);
      HampDepGroupDereference(Ptr);
      HampHostAcquireTwoLocksExclusive(SRWLock, a2);
    }
    *a3 = (struct _HAM_DEPENDENCY_GROUP *)Ptr;
  }
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)SRWLock);
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a2);
  return v6;
}
