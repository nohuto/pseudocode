/*
 * XREFs of ?FaultAllDemotableAllocations@VIDMM_DEVICE@@QEAAXPEAV1@IW4_VIDMM_PLACEMENT_RESTRICTION@@IPEAIPEA_KPEA_N@Z
 * Callers:
 *     ?DemoteAllocationsToFitGlobalAlloc@VIDMM_WORKER_THREAD@@AEAA_NPEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_DEVICE@@AEBUVIDMM_PAGE_IN_POLICY_PER_COMBINATION@@W4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 * Callees:
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 */

VIDMM_GLOBAL *__fastcall VIDMM_DEVICE::FaultAllDemotableAllocations(
        VIDMM_GLOBAL **a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int *a6,
        VIDMM_GLOBAL **a7,
        _BYTE *a8)
{
  __int64 v9; // rdi
  __int64 v10; // rax
  VIDMM_GLOBAL *result; // rax
  __int64 v12; // r13
  _QWORD **v13; // r15
  _QWORD *v14; // rsi
  VIDMM_DEVICE **v15; // r12
  __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned int v19; // ecx
  unsigned __int64 v20; // rcx
  int v21; // [rsp+68h] [rbp+20h]

  v21 = a4;
  v9 = a3;
  if ( g_IsInternalReleaseOrDbg )
  {
    v10 = WdLogNewEntry5_WdTrace(a1);
    a4 = v21;
    *(_QWORD *)(v10 + 24) = a1;
  }
  result = *a1;
  v12 = *(_QWORD *)(*((_QWORD *)*a1 + 464) + 8 * v9);
  v13 = (_QWORD **)((char *)a1[5] + 56 * v9 + 32);
  v14 = *v13;
  if ( *v13 != v13 )
  {
    while ( 1 )
    {
      v15 = (VIDMM_DEVICE **)(v14 - 7);
      v14 = (_QWORD *)*v14;
      v16 = *(_QWORD *)*v15;
      result = (VIDMM_GLOBAL *)*(unsigned int *)(v16 + 68);
      if ( ((unsigned __int8)result & 0x40) != 0 )
      {
        if ( a4 != 7
          || (*(_BYTE *)(v12 + 82) & 1) == 0
          || (v17 = *(_QWORD *)(v16 + 128), v18 = *(_QWORD *)(v12 + 384), v17 < v18)
          || *(_QWORD *)(v16 + 16) + v17 > *(_QWORD *)(v12 + 392) + v18 )
        {
          v19 = *(_DWORD *)(v16 + 416);
          if ( v19 > a5 )
          {
            result = (VIDMM_GLOBAL *)*a6;
            if ( (_DWORD)result )
            {
              if ( (unsigned int)result >= v19 )
              {
                result = (VIDMM_GLOBAL *)v19;
              }
              *a6 = (unsigned int)result;
            }
            else
            {
              *a6 = v19;
            }
          }
          else
          {
            if ( (*((_DWORD *)a1 + 15) & 7) == 0 )
            {
              VIDMM_DEVICE::PartiallySuspend(a1);
            }
            VIDMM_GLOBAL::FaultOneAllocation(*a1, v15);
            v20 = *(_QWORD *)(v16 + 16);
            *a8 = 1;
            result = *a7;
            if ( v20 >= (unsigned __int64)*a7 )
            {
              *a7 = 0LL;
              return result;
            }
            result = (VIDMM_GLOBAL *)((char *)result - v20);
            *a7 = result;
          }
        }
      }
      if ( v14 == v13 )
      {
        return result;
      }
      a4 = v21;
    }
  }
  return result;
}
