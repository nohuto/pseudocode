/*
 * XREFs of ?HampDepGroupEnsureHostDisposition@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupAddDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAPEAU_HAM_HOST_DEPENDENCY@@PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampDepGroupCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryAddToExisting@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupWaitEnterStateChange@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireTwoLocksExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostGetDepGroupDisposition@@YA?AW4_HAM_HOST_DEPENDENCY_GROUP_DISPOSITION@@PEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

__int64 __fastcall HampDepGroupEnsureHostDisposition(
        _RTL_SRWLOCK *a1,
        _RTL_SRWLOCK *a2,
        struct _HAM_DEPENDENCY_GROUP **a3)
{
  int DepGroupDisposition; // eax
  struct _RM_HAM_ACTIVITY_HOST *v7; // rdx
  struct _RM_HAM_ACTIVITY_HOST *v8; // rcx
  volatile signed __int64 *Ptr; // rsi
  int v10; // r14d
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // eax
  int v15; // eax
  PVOID P[5]; // [rsp+20h] [rbp-28h] BYREF

  P[0] = 0LL;
  HampHostAcquireTwoLocksExclusive(a1, a2);
  do
  {
    DepGroupDisposition = HampHostGetDepGroupDisposition((__int64)a1, (__int64)a2);
    if ( !DepGroupDisposition )
    {
      Ptr = (volatile signed __int64 *)a1[88].Ptr;
      if ( _InterlockedIncrement64(Ptr + 12) <= 1 )
      {
        __fastfail(0xEu);
      }
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1);
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a2);
      v10 = 0;
      HampDepGroupWaitEnterStateChange((struct _HAM_DEPENDENCY_GROUP *)Ptr);
      v11 = 0;
      goto LABEL_9;
    }
    v12 = DepGroupDisposition - 1;
    if ( v12 )
    {
      v15 = v12 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
        {
          Ptr = (volatile signed __int64 *)P[0];
          v11 = -1073741823;
          goto LABEL_14;
        }
        v13 = HampDepGroupTryMerge(v8, v7, (struct _HAM_DEPENDENCY_GROUP **)P);
      }
      else
      {
        v13 = HampDepGroupTryAddToExisting(v8, v7, (struct _HAM_DEPENDENCY_GROUP **)P);
      }
    }
    else
    {
      v13 = HampDepGroupCreate(
              (struct _HOST_ACTIVITY_MANAGER *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*((_QWORD *)a1[99].Ptr + 11) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                                       + 120)
                                                           + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                              - 392),
              (_RTL_BALANCED_NODE *)a1,
              (_RTL_BALANCED_NODE *)a2,
              (_RTL_CONDITION_VARIABLE **)P);
    }
    v11 = v13;
    v10 = 1;
  }
  while ( v13 == -1073741267 );
  Ptr = (volatile signed __int64 *)P[0];
  if ( v13 < 0 )
  {
    goto LABEL_10;
  }
LABEL_9:
  *a3 = (struct _HAM_DEPENDENCY_GROUP *)Ptr;
  Ptr = 0LL;
LABEL_10:
  if ( !v10 )
  {
    goto LABEL_11;
  }
LABEL_14:
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1);
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a2);
LABEL_11:
  if ( Ptr )
  {
    HampDepGroupDereference(Ptr);
  }
  return v11;
}
