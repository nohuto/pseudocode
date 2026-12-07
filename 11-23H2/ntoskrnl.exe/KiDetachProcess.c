/*
 * XREFs of KiDetachProcess
 * Callers:
 *     KeDetachProcess
 *     KiUnstackDetachProcess
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheck
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiMoveApcState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetAddressPolicy
 */

unsigned __int64 __fastcall KiDetachProcess(__int64 *a1, char a2)
{
  __int64 v2; // r11
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v4; // r10
  _KPROCESS *Process; // r13
  int v8; // ebp
  __int64 CurrentIrql; // r11
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v10; // rdi
  $F4BC11DF441D99EED36C1CC87857C2C6 *v11; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  struct _KTHREAD *v13; // rdx
  _LIST_ENTRY *v14; // rax
  struct _KPRCB *v15; // rcx
  _KPROCESS *v16; // rdx
  unsigned __int64 GroupIndex; // r15
  __int64 v18; // r14
  unsigned __int64 DirectoryTableBase; // rsi
  unsigned __int64 v20; // rax
  unsigned __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v23; // r9
  unsigned __int8 v24; // si
  unsigned __int32 Value; // eax
  struct _LIST_ENTRY *v26; // rcx
  _DWORD *v27; // r8
  unsigned __int32 v28; // ett
  signed __int64 *p_SwapListEntry; // r13
  signed __int64 v30; // rax
  signed __int64 v31; // rcx
  struct _LIST_ENTRY *Blink; // rax
  unsigned __int8 v33; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v35; // r9
  bool v36; // zf
  unsigned __int8 v37; // r8
  _DWORD *v38; // r10
  __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  unsigned __int8 v41; // cl
  struct _KPRCB *v42; // r10
  _DWORD *v43; // r9
  int v44; // eax
  unsigned __int8 v45; // cl
  struct _KPRCB *v46; // r9
  _DWORD *v47; // r8
  int v48; // eax
  int v49; // [rsp+78h] [rbp+10h] BYREF
  int v50; // [rsp+80h] [rbp+18h] BYREF
  __int64 v51; // [rsp+88h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  LODWORD(v4) = 4;
  Process = CurrentThread->ApcState.Process;
  v8 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    LOBYTE(v2) = 15;
    v51 = v2;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    v51 = CurrentIrql;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( (_BYTE)CurrentIrql == 2 )
      {
        LODWORD(v23) = 4;
      }
      else
      {
        v23 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v23;
    }
    v49 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v49);
      }
      while ( CurrentThread->ThreadLock );
    }
    LOBYTE(v2) = v51;
    LODWORD(v4) = 4;
  }
  if ( CurrentThread->ApcState.KernelApcPending )
  {
    do
    {
      if ( CurrentThread->SpecialApcDisable || (_BYTE)v2 )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( (_DWORD)KiIrqlFlags )
      {
        v33 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v33 - 2) <= 0xDu )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v35 = CurrentPrcb->SchedulerAssist;
          v36 = (v35[5] & 0xFFFF0001) == 0;
          v35[5] &= 0xFFFF0001;
          if ( v36 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            LOBYTE(v2) = v51;
          }
        }
      }
      __writecr8((unsigned __int8)v2);
      v37 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu )
      {
        v38 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v37 == 2 )
        {
          LODWORD(v39) = 4;
        }
        else
        {
          v39 = (-1LL << (v37 + 1)) & 4;
        }
        v38[5] |= v39;
      }
      LOBYTE(v51) = v37;
      v50 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v50);
        }
        while ( CurrentThread->ThreadLock );
      }
      LOBYTE(v2) = v51;
    }
    while ( CurrentThread->ApcState.KernelApcPending );
    LODWORD(v4) = 4;
  }
  if ( !CurrentThread->ApcStateIndex
    || (CurrentThread->ApcState.InProgressFlags & 1) != 0
    || (v10 = &CurrentThread->152, ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v10->ApcState.ApcListHead[0].Flink != v10)
    || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
  {
    KeBugCheck(6u);
  }
  CurrentThread->MiscFlags |= 0x800u;
  v11 = &CurrentThread->600;
  if ( a1 == (__int64 *)&CurrentThread->600 )
  {
    CurrentThread->ApcState.Process = CurrentThread->SavedApcState.Process;
    CurrentThread->ApcState.InProgressFlags = CurrentThread->SavedApcState.InProgressFlags;
    CurrentThread->ApcState.KernelApcPending = CurrentThread->SavedApcState.KernelApcPending;
    CurrentThread->ApcState.UserApcPendingAll = CurrentThread->SavedApcState.UserApcPendingAll;
    Flink = v11->SavedApcState.ApcListHead[0].Flink;
    if ( ($F4BC11DF441D99EED36C1CC87857C2C6 *)v11->SavedApcState.ApcListHead[0].Flink == v11 )
    {
      CurrentThread->ApcState.ApcListHead[0].Blink = CurrentThread->ApcState.ApcListHead;
      v10->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v10;
      CurrentThread->ApcState.KernelApcPending = 0;
    }
    else
    {
      Blink = CurrentThread->SavedApcState.ApcListHead[0].Blink;
      v10->ApcState.ApcListHead[0].Flink = Flink;
      CurrentThread->ApcState.ApcListHead[0].Blink = Blink;
      Flink->Blink = (struct _LIST_ENTRY *)v10;
      Blink->Flink = (struct _LIST_ENTRY *)v10;
    }
    v13 = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[1].Flink;
    v14 = &CurrentThread->ApcState.ApcListHead[1];
    if ( v13 == (struct _KTHREAD *)&CurrentThread->SavedApcStateFill[16] )
    {
      CurrentThread->ApcState.ApcListHead[1].Blink = &CurrentThread->ApcState.ApcListHead[1];
      v14->Flink = v14;
      CurrentThread->ApcState.UserApcPendingAll = 0;
    }
    else
    {
      v26 = CurrentThread->SavedApcState.ApcListHead[1].Blink;
      v14->Flink = (struct _LIST_ENTRY *)v13;
      CurrentThread->ApcState.ApcListHead[1].Blink = v26;
      v13->Header.WaitListHead.Flink = v14;
      v26->Flink = v14;
    }
    CurrentThread->SavedApcState.Process = 0LL;
    CurrentThread->ApcStateIndex = 0;
  }
  else
  {
    KiMoveApcState(a1, (__int64)&CurrentThread->152);
  }
  if ( !v8 )
  {
    CurrentThread->ThreadLock = 0LL;
  }
  v15 = KeGetCurrentPrcb();
  v16 = CurrentThread->ApcState.Process;
  GroupIndex = v15->GroupIndex;
  v18 = 8LL * v15->Group + 376;
  _interlockedbittestandset64((volatile signed __int32 *)((char *)&v16->Header.Lock + v18), GroupIndex);
  DirectoryTableBase = v16->DirectoryTableBase;
  if ( KiKvaShadow )
  {
    v20 = v16->DirectoryTableBase;
    if ( (DirectoryTableBase & 2) != 0 )
    {
      v20 = DirectoryTableBase | 0x8000000000000000uLL;
    }
    __writegsqword(0xA000u, v20);
    KiSetAddressPolicy(v16->AddressPolicy);
    LOBYTE(v2) = v51;
    LODWORD(v4) = 4;
  }
  result = (unsigned int)HvlEnlightenments;
  if ( (HvlEnlightenments & 1) != 0 )
  {
    result = HvlSwitchVirtualAddressSpace(DirectoryTableBase);
    LOBYTE(v2) = v51;
    LODWORD(v4) = 4;
  }
  else
  {
    __writecr3(DirectoryTableBase);
  }
  if ( !KiFlushPcid && KiKvaShadow )
  {
    v40 = __readcr4();
    if ( (v40 & 0x20080) != 0 )
    {
      result = v40 ^ 0x80;
      __writecr4(v40 ^ 0x80);
      __writecr4(v40);
    }
    else
    {
      result = __readcr3();
      __writecr3(result);
    }
  }
  _interlockedbittestandreset64((volatile signed __int32 *)((char *)&Process->Header.Lock + v18), GroupIndex);
  CurrentThread->MiscFlags &= ~0x800u;
  if ( !v8 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v41 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && (unsigned __int8)v2 <= 0xFu && v41 >= 2u )
      {
        v42 = KeGetCurrentPrcb();
        v43 = v42->SchedulerAssist;
        v44 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
        v36 = (v44 & v43[5]) == 0;
        v43[5] &= v44;
        if ( v36 )
        {
          KiRemoveSystemWorkPriorityKick(v42);
          LOBYTE(v2) = v51;
        }
        LODWORD(v4) = 4;
      }
    }
    result = (unsigned __int8)v2;
    __writecr8((unsigned __int8)v2);
  }
  if ( (a2 & 1) == 0 )
  {
    result = _InterlockedExchangeAdd(&Process->StackCount.Value, 0xFFFFFFF8) & 0xFFFFFFF8;
    if ( (_DWORD)result == 8 )
    {
      v24 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu )
      {
        v27 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v24 != 2 )
        {
          v4 = (-1LL << (v24 + 1)) & 4;
        }
        v27[5] |= v4;
      }
      KiAcquireKobjectLockSafe(&Process->Header.Lock);
      Value = Process->StackCount.Value;
      if ( (Value & 7) != 0 || Process->ThreadListHead.Flink == &Process->ThreadListHead || Value >= 8 )
      {
LABEL_44:
        _InterlockedAnd(&Process->Header.Lock, 0xFFFFFF7F);
      }
      else
      {
        while ( 1 )
        {
          v28 = Value;
          Value = _InterlockedCompareExchange(&Process->StackCount.Value, Value & 0xFFFFFFF8 | 3, Value);
          if ( v28 == Value )
          {
            break;
          }
          if ( Value >= 8 )
          {
            goto LABEL_44;
          }
        }
        _InterlockedAnd(&Process->Header.Lock, 0xFFFFFF7F);
        p_SwapListEntry = (signed __int64 *)&Process->SwapListEntry;
        _m_prefetchw(&KiProcessOutSwapListHead);
        v30 = KiProcessOutSwapListHead;
        do
        {
          *p_SwapListEntry = v30;
          v31 = v30;
          v30 = _InterlockedCompareExchange64(&KiProcessOutSwapListHead, (signed __int64)p_SwapListEntry, v30);
        }
        while ( v30 != v31 );
        if ( !v30 )
        {
          KeSetEvent(&KiSwapEvent, 10, 0);
        }
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v45 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && v24 <= 0xFu && v45 >= 2u )
        {
          v46 = KeGetCurrentPrcb();
          v47 = v46->SchedulerAssist;
          v48 = ~(unsigned __int16)(-1LL << (v24 + 1));
          v36 = (v48 & v47[5]) == 0;
          v47[5] &= v48;
          if ( v36 )
          {
            KiRemoveSystemWorkPriorityKick(v46);
          }
        }
      }
      result = v24;
      __writecr8(v24);
    }
  }
  if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v10->ApcState.ApcListHead[0].Flink != v10 )
  {
    CurrentThread->ApcState.KernelApcPending = 1;
    return HalRequestSoftwareInterrupt(1);
  }
  return result;
}
