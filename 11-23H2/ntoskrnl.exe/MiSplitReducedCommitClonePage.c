/*
 * XREFs of MiSplitReducedCommitClonePage
 * Callers:
 *     MiProbeLeafPteAccess
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiChargeFullProcessCommitment
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiLocateCloneAddress
 *     MiLockLowestValidPageTable
 *     MiLockProbePacketWorkingSet
 *     MiProcessCommitIntact
 *     MiReturnFullProcessCommitment
 *     MiUnlockProbePacketWorkingSet
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiSplitReducedCommitClonePage(_QWORD *a1)
{
  unsigned __int64 v2; // rcx
  __int64 v4; // rcx
  int v5; // r15d
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // rsi
  __int64 v9; // rbx
  struct _KTHREAD *v10; // rbp
  volatile signed __int32 *v11; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v13; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  int SessionId; // eax
  int v19; // esi
  __int64 v20; // rbp
  __int64 v21; // rdx
  __int64 v22; // rcx
  bool v23; // zf
  unsigned __int64 valid; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  _QWORD *CloneAddress; // rax
  __int64 v30; // rcx
  __int64 v31; // rbp
  __int64 v32; // rdx
  unsigned int v33; // [rsp+70h] [rbp+8h]
  unsigned __int64 v34; // [rsp+78h] [rbp+10h] BYREF
  __int64 v35; // [rsp+88h] [rbp+20h] BYREF

  v2 = a1[1];
  v34 = 0LL;
  if ( !(unsigned int)MiProcessCommitIntact(v2) )
  {
    return 3221225477LL;
  }
  MiUnlockProbePacketWorkingSet((__int64)a1);
  v5 = 1;
  CurrentThread = KeGetCurrentThread();
  v7 = ((a1[1] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = a1[11];
  v9 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v10 = KeGetCurrentThread();
  v11 = (volatile signed __int32 *)(v8 + 1232);
  _disable();
  AbEntrySummary = v10->AbEntrySummary;
  if ( v10->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v4, (__int64)v10)) != 0 )
  {
    _BitScanForward(&v13, AbEntrySummary);
    v33 = v13;
    v10->AbEntrySummary = AbEntrySummary & ~(1 << v13);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v16 = *SchedulerAssist;
      do
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange(SchedulerAssist, v16 & 0xFFDFFFFF, v16);
      }
      while ( v17 != v16 );
      if ( (v16 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v9 = (__int64)(&v10[1].Process + 12 * v33);
    if ( (unsigned __int64)v11 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v10->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v9 + 8) = SessionId;
    *(_QWORD *)v9 = (unsigned __int64)v11 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64(v11, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v11, v9, v11);
  }
  if ( v9 )
  {
    *(_BYTE *)(v9 + 18) = 1;
  }
  v19 = MiChargeFullProcessCommitment(a1[11], 1uLL);
  if ( v19 >= 0 )
  {
    MiLockProbePacketWorkingSet((__int64)a1);
    valid = MiLockLowestValidPageTable(a1[13], v7, &v34);
    v25 = v34;
    a1[5] = valid;
    if ( v25 == v7 )
    {
      v35 = MI_READ_PTE_LOCK_FREE(v25);
      if ( (v35 & 1) != 0 )
      {
        v26 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v35) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        v27 = *(_QWORD *)(v26 + 40);
        if ( v27 < 0 )
        {
          v28 = *(_QWORD *)(v26 + 8);
          if ( v28 < 0 || (v27 & 0x10000000000LL) != 0 || !v28 )
          {
            CloneAddress = MiLocateCloneAddress(a1[11], v28 | 0x8000000000000000uLL);
            if ( CloneAddress )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v30 + 1680) + 344LL) > CloneAddress[12] )
              {
                v19 = MiCopyOnWrite(a1[1], v7, 0xFFFFFFFFFFFFFFFFuLL, 0);
                if ( v19 >= 0 )
                {
                  v5 = 0;
                }
              }
            }
          }
        }
      }
    }
    MiUnlockProbePacketWorkingSet((__int64)a1);
    if ( v5 )
    {
      MiReturnFullProcessCommitment(a1[11], 1uLL);
    }
    v31 = a1[11];
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 1232), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v31 + 1232));
    }
    KeAbPostRelease(v31 + 1232);
    v23 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v23 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(1LL, v32);
    }
    if ( v19 < 0 )
    {
      MiCopyOnWriteCheckConditions(a1[13], v19);
    }
    v19 = 0;
  }
  else
  {
    v20 = a1[11];
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 1232), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v20 + 1232));
    }
    KeAbPostRelease(v20 + 1232);
    v23 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v23 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v22, v21);
    }
  }
  MiLockProbePacketWorkingSet((__int64)a1);
  return (unsigned int)v19;
}
