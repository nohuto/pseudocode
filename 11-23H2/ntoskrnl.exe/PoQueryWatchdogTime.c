/*
 * XREFs of PoQueryWatchdogTime
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiQueryUnbiasedInterruptTime
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     PopComputeWatchdogTimeout
 */

BOOLEAN __stdcall PoQueryWatchdogTime(PDEVICE_OBJECT Pdo, PULONG SecondsRemaining)
{
  unsigned __int64 v2; // rdi
  _QWORD *DeviceNode; // rbx
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 Next; // rax
  __int64 Lock; // rcx
  unsigned __int64 OldIrql; // rbx
  BOOLEAN result; // al
  _DWORD *SchedulerAssist; // r9
  __int64 v14; // r10
  __int64 v15; // r15
  unsigned __int64 v16; // rbp
  __int64 v17; // rax
  unsigned __int8 v18; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v20; // r9
  int v21; // eax
  bool v22; // zf
  __int64 v23; // rbp
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r10
  _DWORD *v28; // r9
  int v29; // eax
  struct _KPRCB *v30; // r9
  _DWORD *v31; // r8
  int v32; // eax
  unsigned __int64 UnbiasedInterruptTime; // rax
  BOOLEAN v34; // cl
  unsigned __int64 v35; // rdi
  signed __int32 v36[8]; // [rsp+0h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v37; // [rsp+20h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v2 = -1LL;
  memset(&v37, 0, sizeof(v37));
  if ( Pdo )
  {
    DeviceNode = Pdo->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  v37.LockQueue.Next = 0LL;
  v37.LockQueue.Lock = &PopIrpLock;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v14) = 4;
    }
    else
    {
      v14 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v14;
  }
  v37.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v37, (volatile __int64 *)&PopIrpLock);
  }
  else
  {
    v6 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&PopIrpLock, (__int64)&v37);
    if ( v6 )
    {
      KxWaitForLockOwnerShip(&v37, v6);
    }
  }
  v7 = DeviceNode[33];
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  if ( v7 )
  {
    v15 = *(_QWORD *)(v7 + 72LL * *(char *)(v7 + 66) + 200);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 288));
    if ( *(_DWORD *)(v15 + 296) == 1 )
    {
      v17 = *(_QWORD *)(v15 + 48) + 10000000LL * (unsigned int)PopComputeWatchdogTimeout(v15);
      if ( v17 != -1 )
      {
        v2 = v17;
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v15 + 288));
    if ( (_DWORD)KiIrqlFlags )
    {
      v18 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && (unsigned __int8)v16 <= 0xFu && v18 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v20 = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v16 + 1));
        v22 = (v21 & v20[5]) == 0;
        v20[5] &= v21;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v16);
  }
  v8 = DeviceNode[35];
  if ( v8 )
  {
    v23 = *(_QWORD *)(v8 + 72LL * *(char *)(v8 + 66) + 200);
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v23 + 288));
    if ( *(_DWORD *)(v23 + 296) == 1 )
    {
      v25 = *(_QWORD *)(v23 + 48) + 10000000LL * (unsigned int)PopComputeWatchdogTimeout(v23);
      if ( v25 < v2 )
      {
        v2 = v25;
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v23 + 288));
    if ( (_DWORD)KiIrqlFlags )
    {
      v26 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && (unsigned __int8)v24 <= 0xFu && v26 >= 2u )
      {
        v27 = KeGetCurrentPrcb();
        v28 = v27->SchedulerAssist;
        v29 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v24 + 1));
        v22 = (v29 & v28[5]) == 0;
        v28[5] &= v29;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v27);
        }
      }
    }
    __writecr8(v24);
  }
  PopIrpLockThread = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(&v37, retaddr);
    goto LABEL_12;
  }
  _m_prefetchw(&v37);
  Next = (__int64)v37.LockQueue.Next;
  if ( !v37.LockQueue.Next )
  {
    Lock = (__int64)&v37;
    if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                  (volatile signed __int64 *)v37.LockQueue.Lock,
                                  0LL,
                                  (signed __int64)&v37) == &v37 )
    {
      goto LABEL_12;
    }
    Next = KxWaitForLockChainValid(&v37);
  }
  v37.LockQueue.Next = 0LL;
  Lock = (__int64)v37.LockQueue.Lock;
  if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64(
                                                    (volatile __int64 *)(Next + 8),
                                                    (__int64)v37.LockQueue.Lock)) & 4) != 0 )
  {
    _InterlockedOr(v36, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
  }
LABEL_12:
  OldIrql = v37.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    Lock = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)Lock <= 0xFu
      && v37.OldIrql <= 0xFu
      && (unsigned __int8)Lock >= 2u )
    {
      v30 = KeGetCurrentPrcb();
      v31 = v30->SchedulerAssist;
      Lock = (unsigned int)v37.OldIrql + 1;
      v32 = ~(unsigned __int16)(-1LL << (v37.OldIrql + 1));
      v22 = (v32 & v31[5]) == 0;
      v31[5] &= v32;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v30);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v2 == -1LL )
  {
    return 0;
  }
  LOBYTE(Lock) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(Lock);
  if ( UnbiasedInterruptTime <= v2 )
  {
    v35 = v2 - UnbiasedInterruptTime;
    result = v34;
    *SecondsRemaining = v35 / 0x989680;
  }
  else
  {
    *SecondsRemaining = 0;
    return v34;
  }
  return result;
}
