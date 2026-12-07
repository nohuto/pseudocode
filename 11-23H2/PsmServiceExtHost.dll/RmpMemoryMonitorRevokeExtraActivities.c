/*
 * XREFs of ?RmpMemoryMonitorRevokeExtraActivities@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@_K@Z
 * Callers:
 *     ?RmpMemoryMonitorCommitSaveAndRevokeExtraActivities@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1@Z
 * Callees:
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCleanupRemediationGroup@@YAXPEAU_RM_ACTIVITY_HOST_REMEDIATION_GROUP@@@Z
 *     ?RmpMemoryMonitorGenerateHostListAndRevoke@@YAKPEAU_RM_PARTITION@@W4_RM_ACTIVITY_HOST_METRIC@@_KW4_RM_REVOKE_POLICY@@W4_RM_REVOKE_REASON_INTERNAL@@PEAU_RM_ACTIVITY_HOST_REMEDIATION_GROUP@@@Z
 *     ?RmpMemoryMonitorWaitForEvents@@YAKPEAU_RM_MEMORY_MONITOR_DATA@@KKPEAW4_RM_MEMORY_MONITOR_EVENT@@@Z
 *     ?RmpPolicyPopulateActivityHostMetrics@@YAXPEAU_RM_PARTITION@@W4Enum@Priority@ExecutionModel@@PEAU_RM_POLICY_WORK_BUFFER@@GP6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z4@Z
 *     ?RmpPolicyPopulateFastCommitUse@@YAXPEAU_RM_SYSTEM_MEMORY_METRICS@@PEAU_RM_POLICY_WORK_BUFFER@@@Z
 *     ?RmpPolicyPrepareToCheckMetrics@@YAXPEAU_RM_PARTITION@@PEAU_RM_POLICY@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall RmpMemoryMonitorRevokeExtraActivities(
        struct _RM_ACTIVITY_HOST_REMEDIATION_GROUP **a1,
        unsigned __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int HostListAndRevoke; // ebx
  __int64 v8; // rcx
  DWORD v10; // [rsp+30h] [rbp-D0h] BYREF
  struct _RM_ACTIVITY_HOST_REMEDIATION_GROUP *v11[3]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  _BYTE v15[128]; // [rsp+A0h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+120h] [rbp+20h] BYREF

  v2 = (__int64)*a1;
  v11[1] = (struct _RM_ACTIVITY_HOST_REMEDIATION_GROUP *)v11;
  v11[0] = (struct _RM_ACTIVITY_HOST_REMEDIATION_GROUP *)v11;
  v11[2] = a1[4];
  RmpAcquireGlobalLock();
  RmpPolicyPrepareToCheckMetrics(
    (struct _RM_PARTITION *)v2,
    (struct _RM_POLICY *)(*((_QWORD *)*a1 + 3) + 400LL),
    (struct _RM_RESOURCE_USAGE_LIMITS *)v15,
    (struct _RM_SYSTEM_MEMORY_METRICS *)v12);
  RmpPolicyPopulateActivityHostMetrics(
    (struct _RM_PARTITION *)v2,
    0,
    v2 + 160,
    67,
    (unsigned __int8 (*)(struct _RM_ACTIVITY_HOST *, void *))RmpPolicyFilterActivityHostWithFlags,
    0LL);
  RmpPolicyPopulateFastCommitUse((struct _RM_SYSTEM_MEMORY_METRICS *)v12, (struct _RM_POLICY_WORK_BUFFER *)(v2 + 160));
  if ( v13 - v14 < a2 )
  {
    v6 = 3;
LABEL_16:
    RmpReleaseGlobalLock();
    return v6;
  }
  if ( !*(_DWORD *)(v2 + 196) )
  {
    v6 = 2;
    goto LABEL_16;
  }
  HostListAndRevoke = RmpMemoryMonitorGenerateHostListAndRevoke(
                        v2,
                        v5,
                        v13 - v14 - a2,
                        1,
                        5,
                        (struct _RM_ACTIVITY_HOST_REMEDIATION_GROUP *)v11);
  RmpReleaseGlobalLock();
  if ( HostListAndRevoke )
  {
    if ( (unsigned int)RmpMemoryMonitorWaitForEvents((HANDLE *)a1, 13, *((_DWORD *)a1 + 18), &v10) )
    {
      if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
      {
        tlgWriteTransfer_EventWriteTransfer(v8, (unsigned __int8 *)dword_1800C61D6, 0LL, 0LL, 2u, &v16);
      }
      v6 = 1;
    }
    else if ( v10 == 2 )
    {
      v6 = 4;
    }
    else
    {
      v6 = 0;
    }
    RmpAcquireGlobalLock();
    RmpActivityHostCleanupRemediationGroup(v11);
    goto LABEL_16;
  }
  return 2;
}
