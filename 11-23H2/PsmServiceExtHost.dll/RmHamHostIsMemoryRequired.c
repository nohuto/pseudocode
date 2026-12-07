/*
 * XREFs of ?RmHamHostIsMemoryRequired@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HostApplyExternalResourcePriorities@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     CempLockTrackerMarkReleased
 */

_BOOL8 __fastcall RmHamHostIsMemoryRequired(_RTL_SRWLOCK *a1)
{
  struct _RM_HAM_ACTIVITY_HOST *v1; // rdi
  __int64 v3; // rdx
  BOOL v4; // ebx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (struct _RM_HAM_ACTIVITY_HOST *)&a1[8];
  HampHostAcquireLockSharedEx(a1 + 8, 0LL);
  v4 = 1;
  if ( (*((_QWORD *)v1 + 83) & 0x80000000000LL) == 0 )
  {
    RmHamHostGetCurrentState(v1, (union _RM_OPTIMIZATION_STATE *)&v6, 0LL);
    if ( v6 < 0 || *(_DWORD *)(((unsigned __int64)a1 & -(__int64)(v1 != 0LL)) + 0x270) != 2 )
    {
      v4 = 0;
    }
  }
  CempLockTrackerMarkReleased(HampLockTrackerId, v3, 1u);
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)v1);
  return v4;
}
