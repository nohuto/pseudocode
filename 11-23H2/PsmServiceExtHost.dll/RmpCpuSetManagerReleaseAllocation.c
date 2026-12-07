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
 */

void __fastcall RmpCpuSetManagerReleaseAllocation(struct _RM_CPU_SET_ALLOCATION *a1)
{
  __int64 v1; // rdi
  _QWORD *i; // rsi
  _OWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx

  v1 = *((_QWORD *)a1 + 6);
  RmpCpuSetManagerReleaseAllProcessorsFromAllocation((struct _RM_CPU_SET_MANAGER *)v1, a1);
  for ( i = (_QWORD *)((char *)a1 + 80);
        (_QWORD *)*i != i;
        RmpCpuSetManagerReleaseProcessRegistrationEx(
          (struct _RM_CPU_SET_MANAGER *)v1,
          (struct _RM_CPU_SET_PROCESS_REGISTRATION *)(*i - 104LL),
          0) )
  {
    ;
  }
  v4 = (_OWORD *)((char *)a1 + 64);
  v5 = *((_QWORD *)a1 + 8);
  if ( *(struct _RM_CPU_SET_ALLOCATION **)(v5 + 8) != (struct _RM_CPU_SET_ALLOCATION *)((char *)a1 + 64)
    || (v6 = (_QWORD *)*((_QWORD *)a1 + 9), (_OWORD *)*v6 != v4) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  *v4 = 0LL;
  RmpObjectRelease(a1);
  RmpObjectTableRemoveObject((_RTL_SRWLOCK *)(v1 + 24), a1);
  RmpObjectRelease(a1);
  RmpCpuSetManagerApplyAllPolicyChanges((struct _RM_CPU_SET_MANAGER *)v1);
}
