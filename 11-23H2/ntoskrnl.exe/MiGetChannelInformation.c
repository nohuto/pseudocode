/*
 * XREFs of MiGetChannelInformation
 * Callers:
 *     MmGetChannelInformation
 *     MmManagePartitionMemoryInformation
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiGetNodeChannelPageCounts
 *     MmGetSessionIdEx
 */

int __fastcall MiGetChannelInformation(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  ULONG_PTR v4; // rsi
  __int64 v6; // r15
  __int64 v7; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v9; // r14
  unsigned int AbEntrySummary; // eax
  unsigned int v11; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  LONG *v15; // r13
  KIRQL v16; // al
  unsigned int v17; // edx
  __int64 v18; // r15
  KIRQL v19; // r12
  __int64 v20; // rsi
  __int64 v21; // r14
  unsigned __int64 v22; // rax
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v23; // rax
  __int64 v24; // rdx
  struct _KTHREAD *v25; // rcx
  bool v26; // zf
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  unsigned int v29; // ecx
  unsigned __int8 *v30; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v32; // r10
  _DWORD *v33; // r9
  int v34; // eax
  __int64 v36; // [rsp+30h] [rbp-48h] BYREF
  __int64 v37; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v38; // [rsp+40h] [rbp-38h] BYREF
  __int64 v39; // [rsp+50h] [rbp-28h]
  ULONG_PTR v40; // [rsp+58h] [rbp-20h]
  struct _KTHREAD *v41; // [rsp+60h] [rbp-18h]
  KIRQL v43; // [rsp+C8h] [rbp+50h]
  unsigned int v45; // [rsp+D8h] [rbp+60h]

  v4 = a1 + 216;
  v36 = 0LL;
  v6 = *(_QWORD *)(a1 + 16) + 25408LL * a2;
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  *a4 = 40LL * (unsigned int)MmNumberOfChannels;
  v37 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v9 = KeGetCurrentThread();
  v38 = 0LL;
  v39 = v6;
  v41 = CurrentThread;
  v40 = v4;
  _disable();
  AbEntrySummary = v9->AbEntrySummary;
  if ( v9->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)CurrentThread, (__int64)v9)) != 0 )
  {
    _BitScanForward(&v11, AbEntrySummary);
    v45 = v11;
    v9->AbEntrySummary = AbEntrySummary & ~(1 << v11);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v27 = *SchedulerAssist;
      do
      {
        v28 = v27;
        v27 = _InterlockedCompareExchange(SchedulerAssist, v27 & 0xFFDFFFFF, v27);
      }
      while ( v28 != v27 );
      if ( (v27 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v7 = (__int64)(&v9[1].Process + 12 * v45);
    if ( v4 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v9->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v7 + 8) = SessionId;
    *(_QWORD *)v7 = v4 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v7, v4);
  }
  if ( v7 )
  {
    *(_BYTE *)(v7 + 18) = 1;
  }
  v15 = (LONG *)(v6 + 23016);
  v16 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v6 + 23016));
  v17 = MmNumberOfChannels;
  v18 = 0LL;
  v43 = v16;
  v19 = v16;
  if ( MmNumberOfChannels )
  {
    v20 = v39;
    v21 = a3 + 4;
    do
    {
      *(_DWORD *)(v21 - 4) = v18;
      if ( (*(_DWORD *)(v20 + 23000) & 1) != 0 )
      {
        v29 = 0;
        if ( v17 )
        {
          v30 = (unsigned __int8 *)(v20 + 23033);
          while ( *v30 != (_DWORD)v18 )
          {
            ++v29;
            ++v30;
            if ( v29 >= v17 )
            {
              goto LABEL_14;
            }
          }
          *(_DWORD *)v21 = v29;
        }
      }
      else
      {
        *(_DWORD *)v21 = -1;
      }
LABEL_14:
      *(_QWORD *)(v21 + 4) = *(_QWORD *)(v20 + 8 * v18 + 22800);
      MiGetNodeChannelPageCounts(a1, a2, v18, &v36, &v37, &v38);
      *(_QWORD *)(v21 + 12) = v36;
      *(_QWORD *)(v21 + 20) = v37;
      v22 = v38;
      *(_QWORD *)(v21 + 28) = v38;
      if ( v22 == -1LL )
      {
        *(_QWORD *)(v21 + 28) = -1LL;
      }
      v17 = MmNumberOfChannels;
      v18 = (unsigned int)(v18 + 1);
      v21 += 40LL;
    }
    while ( (unsigned int)v18 < MmNumberOfChannels );
    v4 = v40;
    v19 = v43;
  }
  ExReleaseSpinLockSharedFromDpcLevel(v15);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v19 <= 0xFu && CurrentIrql >= 2u )
    {
      v32 = KeGetCurrentPrcb();
      v33 = v32->SchedulerAssist;
      v34 = ~(unsigned __int16)(-1LL << (v19 + 1));
      v26 = (v34 & v33[5]) == 0;
      v33[5] &= v34;
      if ( v26 )
      {
        KiRemoveSystemWorkPriorityKick(v32);
      }
    }
  }
  __writecr8(v19);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  LODWORD(v23) = KeAbPostRelease(v4);
  v25 = v41;
  v26 = v41->SpecialApcDisable++ == -1;
  if ( v26 )
  {
    v23 = &v25->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v23->ApcState.ApcListHead[0].Flink != v23 )
    {
      LODWORD(v23) = KiCheckForKernelApcDelivery(v25, v24);
    }
  }
  return (int)v23;
}
