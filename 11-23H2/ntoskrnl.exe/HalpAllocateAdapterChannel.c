/*
 * XREFs of HalpAllocateAdapterChannel
 * Callers:
 *     HalAllocateAdapterChannel
 *     HalAllocateAdapterChannelEx
 *     HalpBuildScatterGatherList
 *     HalRealAllocateAdapterChannelV3
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaStartWcb
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall HalpAllocateAdapterChannel(__int64 a1, __int64 a2, unsigned int a3, int a4, char a5, __int64 a6)
{
  __int64 v6; // rsi
  int v11; // ecx
  __int16 v12; // cx
  __int64 v13; // r9
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // ebp
  _DWORD *SchedulerAssist; // r9
  char v19; // r15
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v21; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v23; // r9
  int v24; // edx
  bool v25; // zf

  LODWORD(v6) = 4;
  if ( (*(_DWORD *)(a2 + 20) & 2) != 0 )
  {
    _m_prefetchw((const void *)(a2 - 8));
    if ( (_InterlockedOr((volatile signed __int32 *)(a2 - 8), 4u) & 2) != 0 )
    {
      return 3221225760LL;
    }
  }
  if ( *(_BYTE *)(a1 + 440) && a3 > *(_DWORD *)(a1 + 232) )
  {
    return 3221225626LL;
  }
  v11 = *(_DWORD *)(a2 + 20);
  if ( (a5 & 2) != 0 )
  {
    v12 = v11 | 4;
  }
  else
  {
    v12 = v11 & 0xFFFB;
  }
  *(_QWORD *)(a2 + 24) = a6;
  v13 = (unsigned int)(a4 << 12);
  *(_DWORD *)(a2 + 40) = a3;
  *(_DWORD *)(a2 + 16) = 1;
  v14 = v13 | v12 & 0xFFF;
  v15 = v14 | 1;
  v16 = v14 & 0xFFFFFFFE;
  v17 = (a5 & 1) != 0 ? 0xC000009A : 0;
  if ( (a5 & 1) == 0 )
  {
    v15 = v16;
  }
  *(_DWORD *)(a2 + 20) = v15;
  if ( HalpDmaStartWcb(a1, (_QWORD *)a2, v15 & 1, v13) )
  {
    *(_QWORD *)(a1 + 352) = a2;
    v19 = 0;
    CurrentIrql = 0;
    *(_DWORD *)(a1 + 248) = a3;
    *(_DWORD *)(a1 + 388) = 1;
    *(_DWORD *)(a1 + 624) = 0;
    if ( KeGetCurrentIrql() < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql != 2 )
        {
          v6 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v6;
      }
      v19 = 1;
    }
    if ( HalpAllocateDmaResourcesInternal(a1, 1, 0LL, (__int64)SchedulerAssist) )
    {
      v17 = 0;
    }
    if ( v19 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v21 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && CurrentIrql <= 0xFu && v21 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v23 = CurrentPrcb->SchedulerAssist;
          v24 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v25 = (v24 & v23[5]) == 0;
          v23[5] &= v24;
          if ( v25 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
  }
  return v17;
}
