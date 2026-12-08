/*
 * XREFs of KiAttachProcess
 * Callers:
 *     KeAttachProcess
 *     KiStackAttachProcess
 * Callees:
 *     HvlSwitchVirtualAddressSpace
 *     KeYieldProcessorEx
 *     KiInSwapSingleProcess
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetAddressPolicy
 */

unsigned __int64 __fastcall KiAttachProcess(
        struct _KTHREAD *a1,
        PRKPROCESS a2,
        unsigned __int8 a3,
        char a4,
        __int64 a5)
{
  __int64 v5; // rdi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v6; // r10
  unsigned __int64 v9; // r13
  struct _LIST_ENTRY *Flink; // rcx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v12; // rdx
  $BE8551F3C114A96E87D3A3CCB9AD3082 **v13; // rax
  int v14; // ebp
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v16; // r12
  unsigned __int64 GroupIndex; // r15
  __int64 v18; // r14
  unsigned __int64 DirectoryTableBase; // rdi
  unsigned __int64 v20; // rax
  unsigned __int64 result; // rax
  struct _LIST_ENTRY *Blink; // rcx
  _QWORD *p_Flink; // rax
  unsigned __int8 CurrentIrql; // cl
  _DWORD *SchedulerAssist; // r9
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int8 v28; // cl
  struct _KPRCB *v29; // r10
  _DWORD *v30; // r8
  bool v31; // zf
  int v32; // [rsp+68h] [rbp+20h] BYREF

  v5 = a5;
  v6 = &a1->152;
  v9 = a3;
  *(_QWORD *)(a5 + 32) = a1->ApcState.Process;
  *(_WORD *)(v5 + 40) = *(_WORD *)&a1->ApcStateFill[40];
  *(_BYTE *)(v5 + 42) = a1->ApcState.UserApcPendingAll;
  Flink = a1->ApcState.ApcListHead[0].Flink;
  if ( Flink == (struct _LIST_ENTRY *)v6 )
  {
    *(_QWORD *)(v5 + 8) = v5;
    *(_QWORD *)v5 = v5;
    *(_BYTE *)(v5 + 41) = 0;
  }
  else
  {
    p_Flink = &v6->ApcState.ApcListHead[0].Blink->Flink;
    *(_QWORD *)v5 = Flink;
    *(_QWORD *)(v5 + 8) = p_Flink;
    Flink->Blink = (struct _LIST_ENTRY *)v5;
    *p_Flink = v5;
  }
  v12 = ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v6->ApcState.ApcListHead[1].Flink;
  v13 = ($BE8551F3C114A96E87D3A3CCB9AD3082 **)(v5 + 16);
  if ( v12 == ($BE8551F3C114A96E87D3A3CCB9AD3082 *)&v6->ApcStateFill[16] )
  {
    *(_QWORD *)(v5 + 24) = v5 + 16;
    *v13 = ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v13;
    *(_BYTE *)(v5 + 42) = 0;
  }
  else
  {
    Blink = v6->ApcState.ApcListHead[1].Blink;
    *v13 = v12;
    *(_QWORD *)(v5 + 24) = Blink;
    v12->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v13;
    Blink->Flink = (struct _LIST_ENTRY *)v13;
  }
  v6->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v6;
  a1->ApcState.ApcListHead[1].Blink = &a1->ApcState.ApcListHead[1];
  a1->ApcState.ApcListHead[1].Flink = &a1->ApcState.ApcListHead[1];
  v6->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v6;
  *(_WORD *)&a1->ApcStateFill[40] = 0;
  a1->ApcState.UserApcPendingAll = 0;
  if ( ($F4BC11DF441D99EED36C1CC87857C2C6 *)v5 == &a1->600 )
  {
    a1->ApcStateIndex = 1;
  }
  if ( (a4 & 1) == 0 && (_InterlockedExchangeAdd(&a2->StackCount.Value, 8u) & 7) != 0 )
  {
    a1->ThreadLock = 0LL;
    KiInSwapSingleProcess(a1, a2, a3);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v26) = 4;
      }
      else
      {
        v26 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v26;
    }
    v32 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v32);
      }
      while ( a1->ThreadLock );
    }
  }
  a1->MiscFlags |= 0x800u;
  a1->ApcState.Process = a2;
  v14 = a4 & 2;
  if ( !v14 )
  {
    a1->ThreadLock = 0LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v16 = *(_QWORD *)(v5 + 32);
  GroupIndex = CurrentPrcb->GroupIndex;
  v18 = 8LL * CurrentPrcb->Group + 376;
  _interlockedbittestandset64((volatile signed __int32 *)((char *)&a2->Header.Lock + v18), GroupIndex);
  DirectoryTableBase = a2->DirectoryTableBase;
  if ( KiKvaShadow )
  {
    v20 = a2->DirectoryTableBase;
    if ( (DirectoryTableBase & 2) != 0 )
    {
      v20 = DirectoryTableBase | 0x8000000000000000uLL;
    }
    __writegsqword(0xA000u, v20);
    KiSetAddressPolicy(a2->AddressPolicy);
  }
  result = (unsigned int)HvlEnlightenments;
  if ( (HvlEnlightenments & 1) != 0 )
  {
    result = HvlSwitchVirtualAddressSpace(DirectoryTableBase);
  }
  else
  {
    __writecr3(DirectoryTableBase);
  }
  if ( !KiFlushPcid && KiKvaShadow )
  {
    v27 = __readcr4();
    if ( (v27 & 0x20080) != 0 )
    {
      result = v27 ^ 0x80;
      __writecr4(v27 ^ 0x80);
      __writecr4(v27);
    }
    else
    {
      result = __readcr3();
      __writecr3(result);
    }
  }
  _interlockedbittestandreset64((volatile signed __int32 *)(v18 + v16), GroupIndex);
  a1->MiscFlags &= ~0x800u;
  if ( !v14 )
  {
    result = (unsigned int)KiIrqlFlags;
    if ( (_DWORD)KiIrqlFlags )
    {
      v28 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && (unsigned __int8)v9 <= 0xFu && v28 >= 2u )
      {
        v29 = KeGetCurrentPrcb();
        result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
        v30 = v29->SchedulerAssist;
        v31 = ((unsigned int)result & v30[5]) == 0;
        v30[5] &= result;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v29);
        }
      }
    }
    __writecr8(v9);
  }
  return result;
}
