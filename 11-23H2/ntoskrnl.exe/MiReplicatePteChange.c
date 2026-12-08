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
  unsigned __int64 v8; // rdi
  __int64 *v9; // r14
  __int64 *i; // rsi
  __int64 v11; // rcx
  int v12; // eax
  __int64 *v13; // rsi
  __int64 v14; // rbp
  _QWORD *v15; // rdi
  BOOL v16; // eax
  int v17; // edx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // eax
  bool v24; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Process = KeGetCurrentThread()->ApcState.Process;
  LeafVa = MiGetLeafVa(a1);
  if ( (unsigned int)MiGetSystemRegionType(LeafVa) == 1 )
  {
    v8 = Process[1].Affinity.StaticBitmap[25];
    v9 = (__int64 *)(v8 + 16);
  }
  else
  {
    v8 = 0LL;
    v9 = &qword_140C65AD8;
  }
  if ( !a3 )
  {
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  }
  if ( v8 )
  {
    v13 = (__int64 *)(v8 + 104);
    v14 = 2LL;
    do
    {
      if ( *v13 )
      {
        MiReplicatePteChangeToProcess(*v13, a1);
      }
      ++v13;
      --v14;
    }
    while ( v14 );
  }
  for ( i = (__int64 *)*v9; i != v9; i = (__int64 *)*i )
  {
    v11 = (__int64)i + (v8 != 0 ? -1184LL : -1984LL);
    v12 = *(_DWORD *)(v11 + 1124);
    if ( (v12 & 0x800000) == 0 )
    {
      if ( (v12 & 0xC00) != 0 && (v12 & 0x80u) == 0 )
      {
        if ( (_KPROCESS *)v11 != Process )
        {
          MiReplicatePteChangeToProcess(v11, a1);
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v11 + 1124), 0x800000u);
      }
    }
  }
  if ( v8 )
  {
    v15 = (_QWORD *)(KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25] + 744);
    v16 = MiPteInShadowRange((unsigned __int64)v15);
    v17 = 0;
    if ( (a2 & 1) == 0 )
    {
      if ( v16 )
      {
        if ( MiPteHasShadow() )
        {
          v17 = 1;
        }
      }
      goto LABEL_25;
    }
    if ( v16 )
    {
      if ( MiPteHasShadow() )
      {
        v17 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_25;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_25;
      }
      a2 |= 0x8000000000000000uLL;
    }
LABEL_25:
    *v15 = a2;
    if ( v17 )
    {
      MiWritePteShadow((__int64)v15);
    }
  }
  if ( !a3 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
        v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v24 = (v23 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v23;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
}
