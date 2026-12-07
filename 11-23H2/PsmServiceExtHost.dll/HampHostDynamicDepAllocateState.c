/*
 * XREFs of ?HampHostDynamicDepAllocateState@@YAJPEAU_HAM_HOST_DYNAMIC_DEPENDENCY@@@Z
 * Callers:
 *     ?HampDepGroupAddDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAPEAU_HAM_HOST_DEPENDENCY@@PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     CempLockTrackerMarkReleased
 */

__int64 __fastcall HampHostDynamicDepAllocateState(struct _HAM_HOST_DYNAMIC_DEPENDENCY *a1)
{
  _RTL_SRWLOCK *v1; // rbp
  unsigned int v2; // r14d
  _RTL_SRWLOCK *v3; // rsi
  __int64 v5; // r8
  __int64 v6; // rax
  _RTL_SRWLOCK *v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  _RTL_SRWLOCK *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx

  v2 = 0;
  v3 = (_RTL_SRWLOCK *)*((_QWORD *)a1 + 7);
  v5 = 32LL;
  v6 = 32LL;
  v7 = (_RTL_SRWLOCK *)*((_QWORD *)a1 + 6);
  v1 = v7;
  if ( v7 )
  {
    v6 = (__int64)&v7[-4];
  }
  v8 = *(_QWORD *)v6;
  if ( v3 )
  {
    v5 = (__int64)&v3[-4];
  }
  v9 = *(_QWORD *)v5;
  if ( v8 >= *(_QWORD *)v5 )
  {
    v7 = v3;
  }
  HampHostAcquireLockSharedEx(v7, 1LL);
  v10 = v3;
  if ( v8 >= v9 )
  {
    v10 = v1;
  }
  HampHostAcquireLockSharedEx(v10, 1LL);
  if ( ((__int64)v1[83].Ptr & 0x2000000000000LL) != 0 && ((__int64)v3[83].Ptr & 0x2000000000000LL) != 0 )
  {
    *((_RTL_SRWLOCK *)a1 + 8) = v1[102];
    *((_RTL_SRWLOCK *)a1 + 9) = v3[102];
  }
  else
  {
    v2 = -1073741394;
  }
  CempLockTrackerMarkReleased(HampLockTrackerId, v11, 1u);
  RtlReleaseSRWLockShared(v1);
  CempLockTrackerMarkReleased(HampLockTrackerId, v12, 1u);
  RtlReleaseSRWLockShared(v3);
  return v2;
}
