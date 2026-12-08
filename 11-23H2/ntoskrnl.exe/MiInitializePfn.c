/*
 * XREFs of MiInitializePfn
 * Callers:
 *     MiCreateSharedZeroPages
 *     MiInitializeProtoPfn
 *     MmAllocateIndependentPagesEx
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiChangePageAttribute
 *     MiGetContainingPageTable
 *     MiGetEffectivePagePriorityThread
 *     MiLockNestedPageAtDpcInline
 *     MiLockPageInline
 *     MiProtectionToCacheAttribute
 *     MiPteInShadowRange
 *     MiSetNonResidentPteHeat
 *     MiSetPfnPteFrame
 *     MiSetPfnTbFlushStamp
 *     MiSwizzleInvalidPte
 */

char __fastcall MiInitializePfn(__int64 a1, unsigned __int64 a2, unsigned int a3, char a4)
{
  unsigned __int64 v4; // rbx
  char v9; // di
  unsigned __int64 v10; // rax
  int v11; // r12d
  unsigned __int64 ContainingPageTable; // rbx
  __int64 v13; // rbx
  char EffectivePagePriorityThread; // r15
  unsigned __int8 v15; // r13
  __int64 v16; // rax
  char result; // al
  __int64 v18; // rdi
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v25; // eax
  bool v26; // zf
  unsigned __int64 v27; // [rsp+60h] [rbp+8h] BYREF
  int v28; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  v9 = a3;
  if ( MiPteInShadowRange(a2)
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v4 & 1) != 0
    && ((v4 & 0x20) == 0 || (v4 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v20 = *((_QWORD *)&Flink->Flink + ((a2 >> 3) & 0x1FF));
      v21 = v4 | 0x20;
      if ( (v20 & 0x20) == 0 )
      {
        v21 = v4;
      }
      v4 = v21;
      if ( (v20 & 0x42) != 0 )
      {
        v4 = v21 | 0x42;
      }
    }
  }
  if ( (a4 & 4) != 0 )
  {
    v18 = 32LL * (v9 & 0x1F);
    if ( v4 )
    {
      v4 = v18 | v4 & 0xFFFFFFFFFFFFFC1FuLL;
    }
    else
    {
      v4 = MiSwizzleInvalidPte(v18);
    }
  }
  v27 = v4;
  MiSetNonResidentPteHeat(&v27, 0);
  v10 = v27;
  *(_QWORD *)(a1 + 16) = v27;
  if ( (a4 & 2) != 0 )
  {
    *(_QWORD *)(a1 + 40) |= 0x8000000000000000uLL;
  }
  else if ( (a4 & 8) == 0 )
  {
    *(_QWORD *)a1 &= 0xFFFFFFFFFFFFC00FuLL;
    *(_QWORD *)(a1 + 16) = v10 & 0xFFFFFFFFFC00FFFFuLL;
  }
  v11 = MiProtectionToCacheAttribute(a3);
  *(_WORD *)(a1 + 32) = 1;
  ContainingPageTable = MiGetContainingPageTable(a2);
  MiSetPfnPteFrame(a1, ContainingPageTable);
  v13 = 48 * ContainingPageTable - 0x220000000000LL;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
  v15 = 17;
  if ( (a4 & 1) == 0 )
  {
    if ( (a4 & 0x10) != 0 )
    {
      v28 = a4 & 1;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v28);
        }
        while ( *(__int64 *)(a1 + 24) < 0 );
      }
    }
    else
    {
      v15 = MiLockPageInline(a1);
    }
  }
  MiLockNestedPageAtDpcInline(v13);
  *(_QWORD *)(v13 + 24) ^= ((*(_QWORD *)(v13 + 24) + 1LL) ^ *(_QWORD *)(v13 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( *(unsigned __int8 *)(a1 + 34) >> 6 != v11 )
  {
    MiChangePageAttribute(a1, v11, 1u);
  }
  MiSetPfnTbFlushStamp(a1, 0, 1);
  v16 = *(_QWORD *)(a1 + 24);
  *(_BYTE *)(a1 + 35) ^= (*(_BYTE *)(a1 + 35) ^ EffectivePagePriorityThread) & 7;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 24) = v16 & 0xC000000000000000uLL | 1;
  result = *(_BYTE *)(a1 + 34) & 0xF8 | 6;
  *(_BYTE *)(a1 + 34) = result;
  if ( (a4 & 0x20) == 0 )
  {
    result |= 0x10u;
    *(_BYTE *)(a1 + 34) = result;
  }
  if ( (a4 & 0x40) != 0 )
  {
    *(_BYTE *)(a1 + 35) |= 0x20u;
  }
  if ( (a4 & 1) == 0 )
  {
    result = -1;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (a4 & 0x10) == 0 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v15 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v25 = ~(unsigned __int16)(-1LL << (v15 + 1));
          v26 = (v25 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v25;
          if ( v26 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      result = v15;
      __writecr8(v15);
    }
  }
  return result;
}
