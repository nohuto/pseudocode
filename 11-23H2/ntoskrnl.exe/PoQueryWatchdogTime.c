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
  __int64 v2; // r8
  _DWORD *SchedulerAssist; // r9
  unsigned __int64 v4; // rdi
  _QWORD *DeviceNode; // rbx
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  BOOLEAN result; // al
  __int64 v15; // r10
  __int64 v16; // r15
  unsigned __int64 v17; // rbp
  __int64 v18; // rax
  unsigned __int8 v19; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v21; // eax
  bool v22; // zf
  __int64 v23; // rbp
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r10
  int v28; // eax
  struct _KPRCB *v29; // r9
  _DWORD *v30; // r8
  int v31; // eax
  unsigned __int64 UnbiasedInterruptTime; // rax
  BOOLEAN v33; // cl
  unsigned __int64 v34; // rdi
  signed __int32 v35[8]; // [rsp+0h] [rbp-68h] BYREF
  __int128 v36; // [rsp+20h] [rbp-48h] BYREF
  __int64 v37; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v37 = 0LL;
  v4 = -1LL;
  v36 = 0LL;
  if ( Pdo )
  {
    DeviceNode = Pdo->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  *(_QWORD *)&v36 = 0LL;
  *((_QWORD *)&v36 + 1) = &PopIrpLock;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v15) = 4;
    }
    else
    {
      v15 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    v2 = (unsigned int)v15 | SchedulerAssist[5];
    SchedulerAssist[5] = v2;
  }
  LOBYTE(v37) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v36, (volatile __int64 *)&PopIrpLock);
  }
  else
  {
    v8 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&PopIrpLock, (__int64)&v36);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)&v36, v8);
    }
  }
  v9 = DeviceNode[33];
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  if ( v9 )
  {
    v16 = *(_QWORD *)(v9 + 72LL * *(char *)(v9 + 66) + 200);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v16 + 288));
    if ( *(_DWORD *)(v16 + 296) == 1 )
    {
      v18 = *(_QWORD *)(v16 + 48) + 10000000LL * (unsigned int)PopComputeWatchdogTimeout(v16);
      if ( v18 != -1 )
      {
        v4 = v18;
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v16 + 288));
    if ( (_DWORD)KiIrqlFlags )
    {
      v19 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v19 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
        v22 = (v21 & SchedulerAssist[5]) == 0;
        v2 = (unsigned int)v21 & SchedulerAssist[5];
        SchedulerAssist[5] = v2;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v17);
  }
  v10 = DeviceNode[35];
  if ( v10 )
  {
    v23 = *(_QWORD *)(v10 + 72LL * *(char *)(v10 + 66) + 200);
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v23 + 288));
    if ( *(_DWORD *)(v23 + 296) == 1 )
    {
      v25 = *(_QWORD *)(v23 + 48) + 10000000LL * (unsigned int)PopComputeWatchdogTimeout(v23);
      if ( v25 < v4 )
      {
        v4 = v25;
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v23 + 288));
    if ( (_DWORD)KiIrqlFlags )
    {
      v26 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && (unsigned __int8)v24 <= 0xFu && v26 >= 2u )
      {
        v27 = KeGetCurrentPrcb();
        SchedulerAssist = v27->SchedulerAssist;
        v28 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v24 + 1));
        v22 = (v28 & SchedulerAssist[5]) == 0;
        v2 = (unsigned int)v28 & SchedulerAssist[5];
        SchedulerAssist[5] = v2;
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
    KiReleaseQueuedSpinLockInstrumented((__int64 *)&v36, retaddr, v2, (__int64)SchedulerAssist);
    goto LABEL_12;
  }
  _m_prefetchw(&v36);
  v11 = v36;
  if ( !(_QWORD)v36 )
  {
    v12 = (__int64)&v36;
    if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v36 + 1), 0LL, (signed __int64)&v36) == &v36 )
    {
      goto LABEL_12;
    }
    v11 = KxWaitForLockChainValid((__int64 *)&v36);
  }
  *(_QWORD *)&v36 = 0LL;
  v12 = *((_QWORD *)&v36 + 1);
  if ( (((unsigned __int8)v12 ^ (unsigned __int8)_InterlockedExchange64(
                                                   (volatile __int64 *)(v11 + 8),
                                                   *((__int64 *)&v36 + 1))) & 4) != 0 )
  {
    _InterlockedOr(v35, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v11 + 8) >> 5) & 0x7F], 0LL));
  }
LABEL_12:
  v13 = (unsigned __int8)v37;
  if ( (_DWORD)KiIrqlFlags )
  {
    v12 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)v12 <= 0xFu
      && (unsigned __int8)v37 <= 0xFu
      && (unsigned __int8)v12 >= 2u )
    {
      v29 = KeGetCurrentPrcb();
      v30 = v29->SchedulerAssist;
      v12 = (unsigned int)(unsigned __int8)v37 + 1;
      v31 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v37 + 1));
      v22 = (v31 & v30[5]) == 0;
      v30[5] &= v31;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v29);
      }
    }
  }
  __writecr8(v13);
  if ( v4 == -1LL )
  {
    return 0;
  }
  LOBYTE(v12) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v12);
  if ( UnbiasedInterruptTime <= v4 )
  {
    v34 = v4 - UnbiasedInterruptTime;
    result = v33;
    *SecondsRemaining = v34 / 0x989680;
  }
  else
  {
    *SecondsRemaining = 0;
    return v33;
  }
  return result;
}
