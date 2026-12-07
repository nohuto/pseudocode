/*
 * XREFs of ?RmpCpuSetManagerReleaseProcessRegistrationEx@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_PROCESS_REGISTRATION@@K@Z
 * Callers:
 *     ?RmpCpuSetManagerRegisterProcessWithAllocation@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAXPEAU_RM_CPU_SET_ALLOCATION@@PEAPEAU_RM_CPU_SET_PROCESS_REGISTRATION@@@Z
 *     ?RmpCpuSetManagerReleaseAllocation@@YAXPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerReleaseClientContext@@YAXPEAU_RM_CPU_SET_CLIENT_CONTEXT@@@Z
 *     ?RmpGameModeTryApplyCpuSetAllocation@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeUnapplyCpuSetAllocation@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmSrvCpuSetManagerRegisterProcessWithAllocation@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAX_KPEA_K@Z
 *     ?RmSrvCpuSetManagerReleaseProcessRegistration@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@_K@Z
 * Callees:
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerInvalidateProcessRegistration@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_PROCESS_REGISTRATION@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableRemoveObject@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_HEADER@@@Z
 */

void __fastcall RmpCpuSetManagerReleaseProcessRegistrationEx(
        struct _RM_CPU_SET_MANAGER *a1,
        struct _RM_CPU_SET_PROCESS_REGISTRATION *a2,
        char a3)
{
  _OWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx

  RmpCpuSetManagerInvalidateProcessRegistration(a1, a2);
  v6 = (_OWORD *)((char *)a2 + 72);
  v7 = *((_QWORD *)a2 + 9);
  if ( *(struct _RM_CPU_SET_PROCESS_REGISTRATION **)(v7 + 8) != (struct _RM_CPU_SET_PROCESS_REGISTRATION *)((char *)a2 + 72)
    || (v8 = (_QWORD *)*((_QWORD *)a2 + 10), (_OWORD *)*v8 != v6) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  *v6 = 0LL;
  RmpObjectRelease(a2);
  RmpObjectTableRemoveObject((_RTL_SRWLOCK *)a1 + 6, a2);
  RmpObjectRelease(a2);
  if ( (a3 & 1) != 0 )
  {
    RmpCpuSetManagerApplyAllPolicyChanges(a1);
  }
}
