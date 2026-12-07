/*
 * XREFs of ?RmpCpuSetManagerAcquireCpuSets@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@KPEAPEAU_RM_CPU_SET_ALLOCATION@@@Z
 * Callers:
 *     ?RmpGameModeAcquireCpuSetAllocation@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmSrvCpuSetManagerAcquireCpuSets@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEA_KPEAU_WNF_STATE_NAME@@@Z
 * Callees:
 *     ?RmpCpuSetManagerAcquireSetsForAllocation@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_ALLOCATION@@KPEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEAU_RM_CPU_SET_SCORE@@K@Z
 *     ?RmpCpuSetManagerAllocateObjectsForAllocation@@YAJPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerCheckRequestSatisfiability@@YAJPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@K@Z
 *     ?RmpCpuSetManagerInitializeAllocation@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerInsertAllocation@@YAXPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerPublishAllocationState@@YAJPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerRankCpuSets@@YAJPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEAPEAU_RM_CPU_SET_SCORE@@PEAK@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 */

__int64 __fastcall RmpCpuSetManagerAcquireCpuSets(
        struct _RM_CPU_SET_MANAGER **a1,
        struct _RM_CPU_SET_REQUEST_INFORMATION *a2,
        char a3,
        struct _WNF_STATE_NAME **a4)
{
  int ObjectsForAllocation; // ebx
  struct _RM_CPU_SET_MANAGER *v8; // rbp
  struct _RM_CPU_SET_ALLOCATION *Heap; // rax
  struct _WNF_STATE_NAME *v10; // rdi
  __int64 v11; // r8
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  P = 0LL;
  if ( (unsigned int)(*(_DWORD *)a2 - 1) > 0x1FF )
  {
    ObjectsForAllocation = -1073741584;
  }
  else
  {
    if ( (*((_DWORD *)a2 + 1) & 0xFFFFFFFD) != 0 )
    {
      return (unsigned int)-1073741584;
    }
    v8 = *a1;
    ObjectsForAllocation = RmpCpuSetManagerCheckRequestSatisfiability(*a1, a2, a3);
    if ( ObjectsForAllocation < 0 )
    {
      return (unsigned int)ObjectsForAllocation;
    }
    ObjectsForAllocation = RmpCpuSetManagerRankCpuSets(v8, a2, (struct _RM_CPU_SET_SCORE **)&P, &v13);
    if ( ObjectsForAllocation >= 0 )
    {
      Heap = (struct _RM_CPU_SET_ALLOCATION *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x170uLL);
      v10 = (struct _WNF_STATE_NAME *)Heap;
      if ( Heap )
      {
        RmpCpuSetManagerInitializeAllocation(v8, a2, Heap);
        ObjectsForAllocation = RmpCpuSetManagerAllocateObjectsForAllocation(v10);
        if ( ObjectsForAllocation < 0 )
        {
          RmpObjectRelease((struct _RM_OBJECT_HEADER *)v10);
        }
        else
        {
          RmpCpuSetManagerAcquireSetsForAllocation(
            v8,
            (struct _RM_CPU_SET_ALLOCATION *)v10,
            v11,
            a2,
            (struct _RM_CPU_SET_SCORE *)P);
          RmpCpuSetManagerInsertAllocation((_RTL_SRWLOCK **)a1, (struct _RM_CPU_SET_ALLOCATION *)v10);
          RmpCpuSetManagerApplyAllPolicyChanges(v8);
          RmpCpuSetManagerPublishAllocationState((struct _RM_CPU_SET_ALLOCATION *)v10);
          ObjectsForAllocation = 0;
          *a4 = v10;
        }
      }
      else
      {
        ObjectsForAllocation = -1073741801;
      }
    }
  }
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return (unsigned int)ObjectsForAllocation;
}
