/*
 * XREFs of MiDecrementCombinedPteEx
 * Callers:
 *     MiConvertPrivateToProto
 *     MiConvertStandbyToProto
 *     MiCopyOnWrite
 *     MiDecommitPages
 *     MiDeletePteList
 *     MiDeletePteRun
 *     MiDeleteSystemPagableVm
 *     MiDeleteVa
 *     MiDeleteValidSystemPage
 *     MiDemoteCombinedPte
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiDecrementCloneBlock
 *     MiFreeCombineBlock
 *     MiLogCombinedPteDelete
 */

__int64 __fastcall MiDecrementCombinedPteEx(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v4; // r9
  __int64 v5; // rsi
  unsigned __int8 CurrentIrql; // bl
  unsigned int v7; // esi
  _DWORD *SchedulerAssist; // r9
  __int64 v10; // rax
  unsigned __int8 v11; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v13; // r8
  int v14; // eax
  bool v15; // zf
  int v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0;
  v4 = *(_QWORD *)(((a2 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  v5 = *(_QWORD *)v4;
  _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 392), 0xFFFFFFFF);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v10) = 4;
    if ( CurrentIrql != 2 )
    {
      v10 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v10;
  }
  v7 = MiDecrementCloneBlock(v5, a1, a2, a3, &v16);
  if ( (_DWORD)KiIrqlFlags )
  {
    v11 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu && CurrentIrql <= 0xFu && v11 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v13 = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v15 = (v14 & v13[5]) == 0;
      v13[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( v16 )
  {
    if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
    {
      MiLogCombinedPteDelete(a2);
    }
    MiFreeCombineBlock((unsigned __int64 *)(a2 - 32));
  }
  return v7;
}
