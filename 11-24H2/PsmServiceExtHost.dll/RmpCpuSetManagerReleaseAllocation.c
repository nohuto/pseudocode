/*
 * XREFs of ?RmpCpuSetManagerReleaseAllocation@@YAXPEAU_RM_CPU_SET_ALLOCATION@@@Z
 * Callers:
 *     ?RmpCpuSetManagerReleaseClientContext@@YAXPEAU_RM_CPU_SET_CLIENT_CONTEXT@@@Z
 *     ?RmpGameModeReleaseCpuSetAllocation@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmSrvCpuSetManagerAcquireCpuSets@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEA_KPEAU_WNF_STATE_NAME@@@Z
 *     ?RmSrvCpuSetManagerReleaseAllocation@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@_K@Z
 * Callees:
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerReleaseAllProcessorsFromAllocation@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerReleaseProcessRegistrationEx@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_PROCESS_REGISTRATION@@K@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableRemoveObject@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_HEADER@@@Z
 *     CempListEntryRemoveAndClear
 */

void __fastcall RmpCpuSetManagerReleaseAllocation(_QWORD *P)
{
  __int64 v1; // rdi
  _QWORD *i; // rsi

  v1 = P[6];
  RmpCpuSetManagerReleaseAllProcessorsFromAllocation(
    (struct _RM_CPU_SET_MANAGER *)v1,
    (struct _RM_CPU_SET_ALLOCATION *)P);
  for ( i = P + 10;
        (_QWORD *)*i != i;
        RmpCpuSetManagerReleaseProcessRegistrationEx(
          (struct _RM_CPU_SET_MANAGER *)v1,
          (struct _RM_CPU_SET_PROCESS_REGISTRATION *)(*i - 104LL),
          0) )
  {
    ;
  }
  CempListEntryRemoveAndClear((_LIST_ENTRY *)P + 4);
  RmpObjectRelease((char *)P);
  RmpObjectTableRemoveObject((_RTL_SRWLOCK *)(v1 + 24), (struct _RM_OBJECT_HEADER *)P);
  RmpObjectRelease((char *)P);
  RmpCpuSetManagerApplyAllPolicyChanges((struct _RM_CPU_SET_MANAGER *)v1);
}
