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
  __int64 v11; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v13; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  int SessionId; // eax
  int v19; // esi
  _EX_RUNDOWN_REF *v20; // rbp
  bool v21; // zf
  unsigned __int64 valid; // rax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  _QWORD *CloneAddress; // rax
  __int64 v28; // rcx
  _EX_RUNDOWN_REF *v29; // rbp
  unsigned int v30; // [rsp+70h] [rbp+8h]
  unsigned __int64 v31; // [rsp+78h] [rbp+10h] BYREF
  __int64 v32; // [rsp+88h] [rbp+20h] BYREF

  v2 = a1[1];
  v31 = 0LL;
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
  v11 = v8 + 1232;
  _disable();
  AbEntrySummary = v10->AbEntrySummary;
  if ( v10->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v4, v10)) != 0 )
  {
    _BitScanForward(&v13, AbEntrySummary);
    v30 = v13;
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
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v9 = (__int64)(&v10[1].Process + 12 * v30);
    if ( (unsigned __int64)(v11 - qword_140C65AA8) < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v10->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v9 + 8) = SessionId;
    *(_QWORD *)v9 = v11 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v11, (__int64 *)v9, v11);
  }
  if ( v9 )
  {
    *(_BYTE *)(v9 + 18) = 1;
  }
  v19 = MiChargeFullProcessCommitment(a1[11], 1uLL);
  if ( v19 >= 0 )
  {
    MiLockProbePacketWorkingSet((__int64)a1);
    valid = MiLockLowestValidPageTable(a1[13], v7, &v31);
    v23 = v31;
    a1[5] = valid;
    if ( v23 == v7 )
    {
      v32 = MI_READ_PTE_LOCK_FREE(v23);
      if ( (v32 & 1) != 0 )
      {
        v24 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v32) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        v25 = *(_QWORD *)(v24 + 40);
        if ( v25 < 0 )
        {
          v26 = *(_QWORD *)(v24 + 8);
          if ( v26 < 0 || (v25 & 0x10000000000LL) != 0 || !v26 )
          {
            CloneAddress = MiLocateCloneAddress(a1[11], v26 | 0x8000000000000000uLL);
            if ( CloneAddress )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v28 + 1680) + 344LL) > CloneAddress[12] )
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
    v29 = (_EX_RUNDOWN_REF *)a1[11];
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v29[154], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v29 + 154);
    }
    KeAbPostRelease((ULONG_PTR)&v29[154]);
    v21 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v21 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( v19 < 0 )
    {
      MiCopyOnWriteCheckConditions(a1[13], v19);
    }
    v19 = 0;
  }
  else
  {
    v20 = (_EX_RUNDOWN_REF *)a1[11];
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v20[154], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v20 + 154);
    }
    KeAbPostRelease((ULONG_PTR)&v20[154]);
    v21 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v21 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  MiLockProbePacketWorkingSet((__int64)a1);
  return (unsigned int)v19;
}
