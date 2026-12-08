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

int __fastcall MiGetChannelInformation(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v7; // r15
  __int64 v8; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v10; // r14
  unsigned int AbEntrySummary; // eax
  unsigned int v12; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  LONG *v16; // r13
  KIRQL v17; // al
  unsigned int v18; // edx
  __int64 v19; // r15
  KIRQL v20; // r12
  __int64 v21; // rsi
  __int64 v22; // r14
  unsigned __int64 v23; // rax
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v24; // rax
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
  __int64 v40; // [rsp+58h] [rbp-20h]
  struct _KTHREAD *v41; // [rsp+60h] [rbp-18h]
  KIRQL v43; // [rsp+C8h] [rbp+50h]
  unsigned int v45; // [rsp+D8h] [rbp+60h]

  v5 = a1 + 216;
  v36 = 0LL;
  v7 = *(_QWORD *)(a1 + 16) + 25408LL * a2;
  v8 = 0LL;
  CurrentThread = KeGetCurrentThread();
  *a4 = 40LL * (unsigned int)MmNumberOfChannels;
  v37 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v10 = KeGetCurrentThread();
  v38 = 0LL;
  v39 = v7;
  v41 = CurrentThread;
  v40 = v5;
  _disable();
  AbEntrySummary = v10->AbEntrySummary;
  if ( v10->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)CurrentThread, v10)) != 0 )
  {
    _BitScanForward(&v12, AbEntrySummary);
    v45 = v12;
    v10->AbEntrySummary = AbEntrySummary & ~(1 << v12);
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
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v8 = (__int64)(&v10[1].Process + 12 * v45);
    if ( (unsigned __int64)(v5 - qword_140C65AA8) < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v10->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v8 + 8) = SessionId;
    *(_QWORD *)v8 = v5 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v5, (__int64 *)v8, v5);
  }
  if ( v8 )
  {
    *(_BYTE *)(v8 + 18) = 1;
  }
  v16 = (LONG *)(v7 + 23016);
  v17 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v7 + 23016));
  v18 = MmNumberOfChannels;
  v19 = 0LL;
  v43 = v17;
  v20 = v17;
  if ( MmNumberOfChannels )
  {
    v21 = v39;
    v22 = a3 + 4;
    do
    {
      *(_DWORD *)(v22 - 4) = v19;
      if ( (*(_DWORD *)(v21 + 23000) & 1) != 0 )
      {
        v29 = 0;
        if ( v18 )
        {
          v30 = (unsigned __int8 *)(v21 + 23033);
          while ( *v30 != (_DWORD)v19 )
          {
            ++v29;
            ++v30;
            if ( v29 >= v18 )
            {
              goto LABEL_14;
            }
          }
          *(_DWORD *)v22 = v29;
        }
      }
      else
      {
        *(_DWORD *)v22 = -1;
      }
LABEL_14:
      *(_QWORD *)(v22 + 4) = *(_QWORD *)(v21 + 8 * v19 + 22800);
      MiGetNodeChannelPageCounts(a1, a2, v19, &v36, &v37, &v38);
      *(_QWORD *)(v22 + 12) = v36;
      *(_QWORD *)(v22 + 20) = v37;
      v23 = v38;
      *(_QWORD *)(v22 + 28) = v38;
      if ( v23 == -1LL )
      {
        *(_QWORD *)(v22 + 28) = -1LL;
      }
      v18 = MmNumberOfChannels;
      v19 = (unsigned int)(v19 + 1);
      v22 += 40LL;
    }
    while ( (unsigned int)v19 < MmNumberOfChannels );
    v5 = v40;
    v20 = v43;
  }
  ExReleaseSpinLockSharedFromDpcLevel(v16);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v20 <= 0xFu && CurrentIrql >= 2u )
    {
      v32 = KeGetCurrentPrcb();
      v33 = v32->SchedulerAssist;
      v34 = ~(unsigned __int16)(-1LL << (v20 + 1));
      v26 = (v34 & v33[5]) == 0;
      v33[5] &= v34;
      if ( v26 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v32);
      }
    }
  }
  __writecr8(v20);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v5);
  }
  LODWORD(v24) = KeAbPostRelease(v5);
  v25 = v41;
  v26 = v41->SpecialApcDisable++ == -1;
  if ( v26 )
  {
    v24 = &v25->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v24->ApcState.ApcListHead[0].Flink != v24 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (int)v24;
}
