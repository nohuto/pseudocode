/*
 * XREFs of ?RmHamHostActOnProcesses@@YAJPEAU_RM_ACTIVITY_HOST@@KKP6AJ0PEAXK1@Z1@Z
 * Callers:
 *     ?HampHostQueryIsDebugEnabled@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAK@Z
 *     ?HamRmHostLogRundownEvents@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostApplyEnforcementSettings@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@K@Z
 *     ?RmpActivityHostApplyExecutionSpeed@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@@Z
 *     ?RmpActivityHostDecommitOfferedMemory@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_OFFERED_DECOMMIT_INFO@@@Z
 *     ?RmpActivityHostQueryCommitDebt@@YAJPEAU_RM_ACTIVITY_HOST@@PEA_K@Z
 *     ?RmpActivityHostQueryOfferedMemory@@YAJPEAU_RM_ACTIVITY_HOST@@PEA_K@Z
 *     ?RmpActivityHostSetCommitSavings@@YAXPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpEmptyWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampProcessSnapshotCleanup@@YAXPEAU_HAM_PROCESS_SNAPSHOT@@PEAPEAPEAX@Z
 *     ?RmHamHostGetProcessesInfo@@YAJPEAU_RM_ACTIVITY_HOST@@KKPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall RmHamHostActOnProcesses(
        struct _RM_ACTIVITY_HOST *a1,
        int a2,
        char a3,
        int (*a4)(struct _RM_ACTIVITY_HOST *, void *, unsigned int, void *),
        void *a5)
{
  int ProcessesInfo; // ebx
  __int64 v9; // rdi
  __int64 v11; // r14
  __int64 v12; // r15
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]

  v13 = 0LL;
  v14 = 0LL;
  ProcessesInfo = RmHamHostGetProcessesInfo(a1, a2, a3, (struct _HAM_PROCESS_SNAPSHOT *)&v13);
  if ( ProcessesInfo >= 0 )
  {
    v9 = 0LL;
    if ( (_DWORD)v14 )
    {
      v11 = *((_QWORD *)&v13 + 1);
      v12 = v13;
      while ( 1 )
      {
        ProcessesInfo = ((__int64 (__fastcall *)(struct _RM_ACTIVITY_HOST *, _QWORD, _QWORD, void *))a4)(
                          a1,
                          *(_QWORD *)(v12 + 8 * v9),
                          *(unsigned int *)(v11 + 4 * v9),
                          a5);
        if ( ProcessesInfo < 0 && (a3 & 1) == 0 )
        {
          break;
        }
        v9 = (unsigned int)(v9 + 1);
        if ( (unsigned int)v9 >= (unsigned int)v14 )
        {
          goto LABEL_3;
        }
      }
    }
    else
    {
LABEL_3:
      ProcessesInfo = 0;
    }
  }
  HampProcessSnapshotCleanup((struct _HAM_PROCESS_SNAPSHOT *)&v13, 0LL);
  return (unsigned int)ProcessesInfo;
}
