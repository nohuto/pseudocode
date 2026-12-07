/*
 * XREFs of ?RmpCpuSetManagerRankCpuSets@@YAJPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEAPEAU_RM_CPU_SET_SCORE@@PEAK@Z
 * Callers:
 *     ?RmpCpuSetManagerAcquireCpuSets@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@KPEAPEAU_RM_CPU_SET_ALLOCATION@@@Z
 * Callees:
 *     ?RmpCpuSetManagerGetCpuSetInformation@@YAJPEAPEAU_SYSTEM_CPU_SET_INFORMATION@@PEAK@Z
 *     ?RmpCpuSetManagerPopulateScores@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_SCORE@@KPEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEAU_KAFFINITY_EX@@PEAU_SYSTEM_CPU_SET_INFORMATION@@K@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall RmpCpuSetManagerRankCpuSets(
        struct _RM_CPU_SET_MANAGER *a1,
        struct _RM_CPU_SET_REQUEST_INFORMATION *a2,
        struct _RM_CPU_SET_SCORE **a3,
        unsigned int *a4)
{
  rsize_t v4; // r14
  unsigned int v8; // edi
  PHEAP ProcessHeap; // rcx
  struct _RM_CPU_SET_SCORE *Heap; // rbp
  PVOID v11; // rbx
  unsigned int *v12; // rax
  unsigned int v14; // [rsp+40h] [rbp-188h] BYREF
  PVOID P; // [rsp+48h] [rbp-180h] BYREF
  unsigned int *v16; // [rsp+50h] [rbp-178h]
  struct _KAFFINITY_EX SystemInformation; // [rsp+60h] [rbp-168h] BYREF

  v4 = *((unsigned int *)a1 + 350);
  v16 = a4;
  v8 = 0;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v14 = 0;
  P = 0LL;
  Heap = (struct _RM_CPU_SET_SCORE *)RtlAllocateHeap(ProcessHeap, 0, 16LL * (unsigned int)v4);
  if ( Heap )
  {
    memset_0(&SystemInformation, 0, sizeof(SystemInformation));
    if ( (*((_BYTE *)a2 + 268) & 1) != 0
      && NtQuerySystemInformation(SystemAffinitizedInterruptProcessorInformation, &SystemInformation, 0x108u, 0LL) < 0 )
    {
      memset_0(&SystemInformation, 0, sizeof(SystemInformation));
    }
    if ( (*((_BYTE *)a2 + 268) & 4) != 0 )
    {
      RmpCpuSetManagerGetCpuSetInformation((struct _SYSTEM_CPU_SET_INFORMATION **)&P, &v14);
    }
    v11 = P;
    RmpCpuSetManagerPopulateScores(a1, Heap, v4, a2, &SystemInformation, (struct _SYSTEM_CPU_SET_INFORMATION *)P, v14);
    qsort_s(Heap, v4, 0x10uLL, RmpCpuSetManagerCompareScores, a2);
    v12 = v16;
    *a3 = Heap;
    *v12 = v4;
    if ( v11 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v8;
}
