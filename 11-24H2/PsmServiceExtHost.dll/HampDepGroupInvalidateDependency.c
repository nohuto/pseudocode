/*
 * XREFs of ?HampDepGroupInvalidateDependency@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 * Callers:
 *     ?HampHostDepProcessExitCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?HampHostRundown@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupQueueWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     CempLockTrackerMarkAcquired
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampDepGroupInvalidateDependency(struct _HAM_HOST_DEPENDENCY *a1, __int64 a2)
{
  _RTL_SRWLOCK *v2; // rbx
  __int64 v4; // rdi
  _RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rdx

  v2 = (_RTL_SRWLOCK *)*((_QWORD *)a1 + 1);
  CempLockTrackerMarkAcquired(HampLockTrackerId, a2, 2u, 0);
  RtlAcquireSRWLockShared(v2 + 6);
  v4 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 96)) <= 1 )
  {
    __fastfail(0xEu);
  }
  HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)v4);
  *((_DWORD *)a1 + 9) |= 1u;
  HampDepGroupQueueWorker((struct _HAM_DEPENDENCY_GROUP *)v4);
  v5 = (_RTL_SRWLOCK *)*((_QWORD *)a1 + 1);
  CempLockTrackerMarkReleased(HampLockTrackerId, v6, 2u);
  RtlReleaseSRWLockShared(v5 + 6);
  HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v4);
  HampDepGroupDereference((struct _HAM_DEPENDENCY_GROUP *)v4);
}
