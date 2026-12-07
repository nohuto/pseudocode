/*
 * XREFs of ?RmpMemoryMonitorCommitSaveAndRevokeExtraActivities@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1@Z
 * Callers:
 *     ?RmpMemoryMonitorCheckMetricsAndRemediateSingleStep@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_RESOURCE_USAGE_STATS@@@Z
 * Callees:
 *     ?RmpMemoryMonitorCheckQueueDecommitRepurposedMemory@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@@Z
 *     ?RmpMemoryMonitorEmptyWorkingSets@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1K@Z
 *     ?RmpMemoryMonitorRevokeExtraActivities@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@_K@Z
 */

__int64 __fastcall RmpMemoryMonitorCommitSaveAndRevokeExtraActivities(
        struct _RM_MEMORY_MONITOR_DATA *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  RmpMemoryMonitorCheckQueueDecommitRepurposedMemory(a1);
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 508LL) & 2) == 0 )
  {
    return RmpMemoryMonitorRevokeExtraActivities(
             (struct _RM_ACTIVITY_HOST_REMEDIATION_GROUP **)a1,
             *(_QWORD *)(a3 + 16));
  }
  result = RmpMemoryMonitorEmptyWorkingSets((__int64)a1, a2, a3, 0x1Fu);
  if ( (_DWORD)result == 2 )
  {
    return RmpMemoryMonitorRevokeExtraActivities(
             (struct _RM_ACTIVITY_HOST_REMEDIATION_GROUP **)a1,
             *(_QWORD *)(a3 + 16));
  }
  return result;
}
