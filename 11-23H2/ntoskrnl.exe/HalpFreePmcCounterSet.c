/*
 * XREFs of HalpFreePmcCounterSet
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalpMmAllocCtxFree
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall HalpFreePmcCounterSet(_QWORD *a1)
{
  __int64 v2; // rcx
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  _QWORD **v7; // rax
  __int64 v8; // rsi
  unsigned __int8 v9; // al
  struct _KPRCB *CurrentPrcb; // rdx
  _DWORD *v11; // r9
  int v12; // eax
  bool v13; // zf
  __int64 v14; // rcx
  _GROUP_AFFINITY v15; // [rsp+20h] [rbp-48h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-38h] BYREF

  v15 = 0LL;
  PreviousAffinity = 0LL;
  if ( a1 != (_QWORD *)&HalpSampleProfilingCounters )
  {
    v2 = *((unsigned int *)a1 + 4);
    *(_DWORD *)v15.Reserved = 0;
    v15.Reserved[2] = 0;
    LODWORD(v2) = KiProcessorIndexToNumberMappingTable[v2];
    *(_DWORD *)&v15.Group = (unsigned __int16)((unsigned int)v2 >> 6);
    v15.Mask = 1LL << (v2 & 0x3F);
    KeSetSystemGroupAffinityThread(&v15, &PreviousAffinity);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v5) = 0x8000;
      }
      else
      {
        v5 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v5;
    }
    v6 = (_QWORD *)*a1;
    v7 = (_QWORD **)a1[1];
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || *v7 != a1 )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    v8 = 0LL;
    for ( v6[1] = v7; (unsigned int)v8 < *((_DWORD *)a1 + 5); v8 = (unsigned int)(v8 + 1) )
    {
      ((void (__fastcall *)(_QWORD, _QWORD *))HalpProfileInterface[2])(LODWORD(a1[5 * v8 + 5]), &a1[5 * v8 + 6]);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v9 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && CurrentIrql <= 0xFu && v9 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v11 = CurrentPrcb->SchedulerAssist;
        v12 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v13 = (v12 & v11[5]) == 0;
        v11[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    HalpMmAllocCtxFree(v14, (__int64)a1);
  }
}
