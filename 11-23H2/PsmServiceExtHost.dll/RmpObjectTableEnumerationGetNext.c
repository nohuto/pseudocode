/*
 * XREFs of ?RmpObjectTableEnumerationGetNext@@YAPEAU_RM_OBJECT_HEADER@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 * Callers:
 *     ?RmpCpuSetManagerApplyWorkloadAllowedMasks@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerResetValidMask@@YAJPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerSweepInvalidAllocations@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpGpuMonitorTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?RmpPartitionRevokeAllSets@@YAXPEAU_RM_PARTITION@@@Z
 *     ?RmpPolicyGenerateHostListForPopulate@@YAXPEAU_RM_PARTITION@@PEAU_RM_POLICY_WORK_BUFFER@@P6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z3@Z
 *     ?RmpResourceCheckDestroyPartitionForAcquire@@YAKPEAU_RM_RESOURCE_SET@@@Z
 * Callees:
 *     <none>
 */

struct _RM_OBJECT_HEADER *__fastcall RmpObjectTableEnumerationGetNext(struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *a1)
{
  __int64 *v1; // rdx
  __int64 *i; // r8
  __int64 v3; // rdx

  v1 = (__int64 *)*((_QWORD *)a1 + 2);
  if ( !v1 || (v3 = *v1, (v3 & 1) != 0) )
  {
    for ( i = (__int64 *)(*((_QWORD *)a1 + 3) + 8LL);
          (unsigned __int64)i < *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL)
                              + 8 * ((unsigned __int64)*(unsigned int *)(*((_QWORD *)a1 + 1) + 4LL) >> 5);
          ++i )
    {
      v3 = *i;
      if ( (*i & 1) == 0 )
      {
        *((_QWORD *)a1 + 3) = i;
        goto LABEL_7;
      }
    }
    return 0LL;
  }
LABEL_7:
  *((_QWORD *)a1 + 2) = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  return (struct _RM_OBJECT_HEADER *)v3;
}
