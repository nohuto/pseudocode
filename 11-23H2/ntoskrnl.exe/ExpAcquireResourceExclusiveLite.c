/*
 * XREFs of ExpAcquireResourceExclusiveLite
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     ExAcquireResourceExclusiveLite
 *     ExEnterCriticalRegionAndAcquireResourceExclusive
 * Callees:
 *     ExpApplyPrewaitBoost
 *     ExpBoostIoAfterAcquire
 *     ExpWaitForResource
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     PerfLogExecutiveResourceAcquire
 *     PerfLogExecutiveResourceWait
 */

__int64 __fastcall ExpAcquireResourceExclusiveLite(__int64 a1, char a2)
{
  struct _KTHREAD *CurrentThread; // r15
  bool v5; // r14
  volatile __int64 *v6; // r8
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v8; // rdx
  unsigned __int8 v9; // si
  int v10; // eax
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  _DWORD *SchedulerAssist; // r10
  __int64 v15; // r11
  unsigned int v16; // esi
  unsigned int v17; // esi
  __int64 v18; // rax
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rbx
  _QWORD *v23; // rcx
  unsigned __int8 v24; // cl
  unsigned __int64 v25; // rbx
  unsigned __int8 v26; // cl
  unsigned __int8 v27; // cl
  unsigned __int8 v28; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v30; // r8
  int v31; // eax
  bool v32; // zf
  unsigned __int8 v33; // cl
  struct _KPRCB *v34; // r9
  _DWORD *v35; // r8
  int v36; // eax
  unsigned __int8 v37; // cl
  struct _KPRCB *v38; // r9
  _DWORD *v39; // r8
  int v40; // eax
  unsigned __int8 v41; // cl
  struct _KPRCB *v42; // r9
  _DWORD *v43; // r8
  int v44; // eax
  unsigned int v45; // r8d
  int v46; // ecx
  signed __int32 v47[8]; // [rsp+0h] [rbp-70h] BYREF
  __int64 v48; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int64 *v49; // [rsp+28h] [rbp-48h]
  __int64 v50; // [rsp+30h] [rbp-40h]
  __int64 v51; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v52; // [rsp+40h] [rbp-30h]
  struct _KTHREAD *v53; // [rsp+48h] [rbp-28h]
  __int64 v54; // [rsp+50h] [rbp-20h]
  _QWORD v55[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+98h] [rbp+28h]

  v50 = 0LL;
  v52 = 0LL;
  BYTE3(v54) = 0;
  CurrentThread = KeGetCurrentThread();
  v5 = (DWORD1(PerfGlobalGroupMask) & 0x20000) != 0;
  __incgsdword(0x8A78u);
  v6 = (volatile __int64 *)(a1 + 96);
  v49 = (volatile signed __int64 *)(a1 + 96);
  v48 = 0LL;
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
    SchedulerAssist[5] |= v15;
  }
  LOBYTE(v50) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v48, v6);
  }
  else
  {
    v8 = (_QWORD *)_InterlockedExchange64(v6, (__int64)&v48);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)&v48, v8);
    }
  }
  if ( !*(_DWORD *)(a1 + 64) )
  {
    *(_QWORD *)(a1 + 48) = CurrentThread;
    *(_WORD *)(a1 + 24) = 1;
    *(_WORD *)(a1 + 26) |= 0x80u;
    v9 = 1;
    v10 = *(_DWORD *)(a1 + 56) & 7;
    *(_DWORD *)(a1 + 64) = 1;
    *(_DWORD *)(a1 + 56) = v10 | 8;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
    {
      _m_prefetchw(&v48);
      v11 = v48;
      if ( !v48 )
      {
        if ( (__int64 *)_InterlockedCompareExchange64(v49, 0LL, (signed __int64)&v48) == &v48 )
        {
          goto LABEL_9;
        }
        v11 = KxWaitForLockChainValid(&v48);
      }
      v48 = 0LL;
      v26 = (unsigned __int8)v49;
      if ( ((v26 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v11 + 8), (__int64)v49)) & 4) != 0 )
      {
        _InterlockedOr(v47, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v11 + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_9;
    }
    KiReleaseQueuedSpinLockInstrumented(&v48, retaddr);
LABEL_9:
    v12 = (unsigned __int8)v50;
    if ( (_DWORD)KiIrqlFlags )
    {
      v28 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && (unsigned __int8)v50 <= 0xFu && v28 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v30 = CurrentPrcb->SchedulerAssist;
        v31 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v50 + 1));
        v32 = (v31 & v30[5]) == 0;
        v30[5] &= v31;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v12);
    __incgsdword(0x8A7Cu);
    __incgsdword(0x8A64u);
    if ( v5 )
    {
      PerfLogExecutiveResourceAcquire(65569, a1, 1u, *(_DWORD *)(a1 + 68));
    }
    return v9;
  }
  if ( *(char *)(a1 + 26) < 0 && *(struct _KTHREAD **)(a1 + 48) == CurrentThread )
  {
    v16 = *(_DWORD *)(a1 + 56) + 8;
    *(_DWORD *)(a1 + 56) = v16;
    v17 = v16 >> 3;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
    {
      _m_prefetchw(&v48);
      v18 = v48;
      if ( !v48 )
      {
        if ( (__int64 *)_InterlockedCompareExchange64(v49, 0LL, (signed __int64)&v48) == &v48 )
        {
          goto LABEL_22;
        }
        v18 = KxWaitForLockChainValid(&v48);
      }
      v48 = 0LL;
      v27 = (unsigned __int8)v49;
      if ( ((v27 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v18 + 8), (__int64)v49)) & 4) != 0 )
      {
        _InterlockedOr(v47, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v18 + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_22;
    }
    KiReleaseQueuedSpinLockInstrumented(&v48, retaddr);
LABEL_22:
    v19 = (unsigned __int8)v50;
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && (unsigned __int8)v50 <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v50 + 1));
        v32 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick(v34);
        }
      }
    }
    __writecr8(v19);
    __incgsdword(0x8A80u);
    __incgsdword(0x8A64u);
    if ( !v5 )
    {
      return 1;
    }
    v45 = v17;
    v46 = 65585;
LABEL_81:
    PerfLogExecutiveResourceAcquire(v46, a1, v45, *(_DWORD *)(a1 + 68));
    return 1;
  }
  if ( a2 )
  {
    ++*(_DWORD *)(a1 + 76);
    v55[1] = v55;
    v55[0] = v55;
    v20 = *(_QWORD *)(a1 + 40);
    v51 = 0LL;
    v52 = 0LL;
    v54 = 393217LL;
    v53 = CurrentThread;
    v55[2] = 0LL;
    if ( v20 )
    {
      v23 = *(_QWORD **)(v20 + 8);
      if ( *v23 != v20 )
      {
        __fastfail(3u);
      }
      v52 = *(__int64 **)(v20 + 8);
      v51 = v20;
      *v23 = &v51;
      *(_QWORD *)(v20 + 8) = &v51;
    }
    else
    {
      v52 = &v51;
      v51 = (__int64)&v51;
      *(_QWORD *)(a1 + 40) = &v51;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
    {
      _m_prefetchw(&v48);
      v21 = v48;
      if ( !v48 )
      {
        if ( (__int64 *)_InterlockedCompareExchange64(v49, 0LL, (signed __int64)&v48) == &v48 )
        {
          goto LABEL_31;
        }
        v21 = KxWaitForLockChainValid(&v48);
      }
      v48 = 0LL;
      v24 = (unsigned __int8)v49;
      if ( ((v24 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v21 + 8), (__int64)v49)) & 4) != 0 )
      {
        _InterlockedOr(v47, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v21 + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_31;
    }
    KiReleaseQueuedSpinLockInstrumented(&v48, retaddr);
LABEL_31:
    v22 = (unsigned __int8)v50;
    if ( (_DWORD)KiIrqlFlags )
    {
      v41 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && (unsigned __int8)v50 <= 0xFu && v41 >= 2u )
      {
        v42 = KeGetCurrentPrcb();
        v43 = v42->SchedulerAssist;
        v44 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v50 + 1));
        v32 = (v44 & v43[5]) == 0;
        v43[5] &= v44;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick(v42);
        }
      }
    }
    __writecr8(v22);
    __incgsdword(0x8A84u);
    if ( v5 )
    {
      PerfLogExecutiveResourceWait(65572, a1, 0);
    }
    ExpApplyPrewaitBoost(a1);
    ExpWaitForResource((_DWORD *)a1, (__int64)&v51, 66084, (void (__fastcall *)(_DWORD *))ExpApplyRewaitBoost);
    ExpBoostIoAfterAcquire(a1, (__int64)CurrentThread, 0);
    __incgsdword(0x8A7Cu);
    __incgsdword(0x8A64u);
    if ( !v5 )
    {
      return 1;
    }
    v45 = 1;
    v46 = 65569;
    goto LABEL_81;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v48);
  v25 = (unsigned __int8)v50;
  if ( (_DWORD)KiIrqlFlags )
  {
    v37 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && (unsigned __int8)v50 <= 0xFu && v37 >= 2u )
    {
      v38 = KeGetCurrentPrcb();
      v39 = v38->SchedulerAssist;
      v40 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v50 + 1));
      v32 = (v40 & v39[5]) == 0;
      v39[5] &= v40;
      if ( v32 )
      {
        KiRemoveSystemWorkPriorityKick(v38);
      }
    }
  }
  __writecr8(v25);
  __incgsdword(0x8A88u);
  return 0;
}
