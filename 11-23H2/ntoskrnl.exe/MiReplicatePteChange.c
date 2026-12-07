/*
 * XREFs of MiReplicatePteChange
 * Callers:
 *     MiInitializeShadowPageTable
 *     MiInitializeSystemPageTable
 *     MiReplacePfnWithGapMapping
 *     MiUnlockNestedPageTableWritePte
 *     MiWriteTopLevelPxe
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReplicatePteChangeToProcess
 *     MiWritePteShadow
 */

void __fastcall MiReplicatePteChange(unsigned __int64 a1, __int64 a2, int a3)
{
  _KPROCESS *Process; // r15
  unsigned __int64 LeafVa; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rdi
  __int64 *v12; // r14
  __int64 *v13; // rsi
  __int64 v14; // rcx
  int v15; // eax
  __int64 *v16; // rsi
  __int64 v17; // rbp
  __int64 *v18; // rdi
  BOOL v19; // eax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v25; // eax
  bool v26; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Process = KeGetCurrentThread()->ApcState.Process;
  LeafVa = MiGetLeafVa(a1);
  if ( (unsigned int)MiGetSystemRegionType(LeafVa) == 1 )
  {
    v11 = Process[1].Affinity.StaticBitmap[25];
    v12 = (__int64 *)(v11 + 16);
  }
  else
  {
    v11 = 0LL;
    v12 = &qword_140C65AD8;
  }
  if ( !a3 )
  {
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  }
  if ( v11 )
  {
    v16 = (__int64 *)(v11 + 104);
    v17 = 2LL;
    do
    {
      if ( *v16 )
      {
        MiReplicatePteChangeToProcess(*v16, a1);
      }
      ++v16;
      --v17;
    }
    while ( v17 );
  }
  v13 = (__int64 *)*v12;
  if ( (__int64 *)*v12 != v12 )
  {
    v8 = 0x800000LL;
    do
    {
      v14 = (__int64)v13 + (v11 != 0 ? -1184LL : -1984LL);
      v15 = *(_DWORD *)(v14 + 1124);
      if ( (v15 & 0x800000) == 0 )
      {
        if ( (v15 & 0xC00) != 0 && (v15 & 0x80u) == 0 )
        {
          if ( (_KPROCESS *)v14 != Process )
          {
            MiReplicatePteChangeToProcess(v14, a1);
            v8 = 0x800000LL;
          }
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)(v14 + 1124), 0x800000u);
        }
      }
      v13 = (__int64 *)*v13;
    }
    while ( v13 != v12 );
  }
  if ( v11 )
  {
    v18 = (__int64 *)(KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25] + 744);
    v19 = MiPteInShadowRange((unsigned __int64)v18);
    v8 = 0LL;
    if ( (a2 & 1) == 0 )
    {
      if ( v19 )
      {
        if ( MiPteHasShadow() )
        {
          v8 = 1LL;
        }
      }
      goto LABEL_26;
    }
    if ( v19 )
    {
      if ( MiPteHasShadow() )
      {
        v8 = 1LL;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_26;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_26;
      }
      a2 |= 0x8000000000000000uLL;
    }
LABEL_26:
    *v18 = a2;
    if ( (_DWORD)v8 )
    {
      MiWritePteShadow((__int64)v18, a2);
    }
  }
  if ( !a3 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v25 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v26 = (v25 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v25;
        if ( v26 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
}
