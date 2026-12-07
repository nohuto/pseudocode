/*
 * XREFs of CmpDeleteKeyObject
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpArmDelayedCloseTimer
 *     CmpCallCallBacksEx
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDeleteHive
 *     CmpDereferenceKeyControlBlock
 *     CmpDoQueueLateUnloadWorker
 *     CmpDrainDelayDerefContext
 *     CmpFireCleanupNotifications
 *     CmpFlushNotify
 *     CmpFreeCallbackObjectContexts
 *     CmpFreeKeyControlBlock
 *     CmpFreePostBlock
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpKeyEnumStackFreeResumeContext
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpReferenceHive
 *     CmpUnlockKcb
 *     CmpUnlockKeyBodyFromMemory
 *     CmpUnlockRegistry
 *     CmpWaitForLateUnloadWorker
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExpAcquireFastMutexContended
 *     ExpReleaseFastMutexContended
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     ObfDereferenceObject
 */

__int64 __fastcall CmpDeleteKeyObject(__int64 a1)
{
  __int64 v1; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v4; // rcx
  ULONG_PTR BugCheckParameter4; // rdi
  char v6; // r9
  unsigned int i; // ecx
  signed __int64 v8; // rax
  __int64 v9; // r15
  __int64 *v10; // rax
  __int64 *v11; // r14
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  struct _PRIVILEGE_SET *v16; // rcx
  signed __int64 v17; // rcx
  __int64 v18; // r10
  unsigned __int64 v19; // rdx
  signed __int64 v20; // r9
  bool v21; // r8
  unsigned __int64 v22; // rax
  ULONG_PTR v23; // r15
  unsigned __int64 *v24; // r12
  __int64 *v25; // rax
  __int64 *v26; // r13
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  __int64 *v29; // rax
  __int64 *v30; // r13
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // r12
  __int64 v34; // rcx
  signed __int64 v35; // rax
  __int64 v36; // r13
  struct _KTHREAD *v37; // rax
  bool v38; // dl
  int v39; // ecx
  __int64 *v40; // rax
  __int64 *v41; // r13
  unsigned __int8 CurrentIrql; // r12
  _QWORD *v43; // rax
  __int64 v44; // rcx
  unsigned __int64 OldIrql_low; // r12
  bool v46; // r13
  signed __int32 v47; // eax
  unsigned __int8 v48; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v51; // eax
  bool v52; // zf
  __int64 *v53; // rdi
  signed __int64 v54; // rax
  signed __int64 v55; // rdx
  __int64 v56; // rtt
  __int64 v57; // rdi
  __int64 v58; // rax
  __int64 v59; // r9
  _WORK_QUEUE_ITEM *v60; // rcx
  _KEVENT *v61; // rcx
  struct _KTHREAD *v62; // rcx
  __int128 v64; // [rsp+40h] [rbp-89h] BYREF
  _QWORD v65[2]; // [rsp+50h] [rbp-79h] BYREF
  __int128 v66; // [rsp+60h] [rbp-69h] BYREF
  __int128 v67; // [rsp+70h] [rbp-59h] BYREF
  __int128 v68; // [rsp+80h] [rbp-49h] BYREF
  __int128 v69; // [rsp+90h] [rbp-39h] BYREF
  __int128 *v70; // [rsp+A0h] [rbp-29h]
  int v71; // [rsp+A8h] [rbp-21h]
  __int128 v72; // [rsp+ACh] [rbp-1Dh]
  __int64 v73; // [rsp+BCh] [rbp-Dh]
  int v74; // [rsp+C4h] [rbp-5h]
  __int128 v75[5]; // [rsp+C8h] [rbp-1h] BYREF
  char v76; // [rsp+130h] [rbp+67h]
  unsigned int v77; // [rsp+138h] [rbp+6Fh]
  ULONG_PTR v78; // [rsp+140h] [rbp+77h]

  v1 = 0LL;
  v76 = 0;
  v68 = 0LL;
  memset(v75, 0, 32);
  v67 = 0LL;
  CmpInitializeThreadInfo((__int64)&v68);
  v65[1] = v65;
  v65[0] = v65;
  CmpInitializeDelayDerefContext(&v67);
  if ( (*(_DWORD *)(a1 + 48) & 4) != 0 )
  {
    return CmCleanupThreadInfo((__int64 *)&v68);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( CmpCallBackCount )
  {
    if ( !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v75[0] = a1;
      CmpCallCallBacksEx(14, v75, 0LL, 1, 25, a1, (__int64)v65);
      if ( *(_DWORD *)a1 == 1803104306 && *(_QWORD *)(a1 + 72) != a1 + 72 )
      {
        CmpFireCleanupNotifications(a1);
        CmpFreeCallbackObjectContexts(a1);
      }
    }
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    ObfDereferenceObject((PVOID)(v4 & 0xFFFFFFFFFFFFFFFEuLL));
  }
  *((_QWORD *)&v64 + 1) = &v64;
  *(_QWORD *)&v64 = &v64;
  CmpLockRegistry();
  BugCheckParameter4 = *(_QWORD *)(a1 + 8);
  if ( BugCheckParameter4 )
  {
    if ( *(_DWORD *)a1 == 1803104306 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        CmpLockKcbExclusive(*(_QWORD *)(a1 + 8));
        CmpFlushNotify(a1, 0LL, &v64);
        CmpUnlockKcb(BugCheckParameter4);
      }
      v6 = 0;
      if ( (*(_DWORD *)(a1 + 48) & 0x40) != 0 )
      {
LABEL_14:
        for ( i = 0; i < 4; ++i )
        {
          v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 8LL * i + 136), 0LL, a1);
          if ( a1 == v8 )
          {
            goto LABEL_29;
          }
          if ( (unsigned __int64)(v8 - 1) <= 1 )
          {
            CmpLockKcbExclusive(*(_QWORD *)(a1 + 8));
            v6 = 1;
            goto LABEL_14;
          }
        }
        if ( !v6 )
        {
          v9 = *(_QWORD *)(a1 + 8);
          v10 = (__int64 *)KeAbPreAcquire(v9 + 48, 0LL);
          v11 = v10;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 48), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v9 + 48), v10, v9 + 48);
          }
          if ( v11 )
          {
            *((_BYTE *)v11 + 18) = 1;
          }
          v6 = 1;
          *(_QWORD *)(v9 + 56) = KeGetCurrentThread();
        }
        v12 = *(_QWORD *)(a1 + 32);
        v13 = *(_QWORD **)(a1 + 40);
        if ( *(_QWORD *)(v12 + 8) != a1 + 32 || *v13 != a1 + 32 )
        {
          __fastfail(3u);
        }
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
LABEL_29:
        *(_WORD *)(a1 + 48) &= ~0x40u;
        if ( v6 )
        {
          CmpUnlockKcb(*(_QWORD *)(a1 + 8));
        }
      }
      v1 = *(_QWORD *)(BugCheckParameter4 + 32);
      _m_prefetchw((const void *)(v1 + 4232));
      v14 = *(_DWORD *)(v1 + 4232);
      if ( v14 )
      {
        do
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 4232), v14 + 1, v14);
        }
        while ( v15 != v14 && v14 );
      }
      if ( *(_BYTE *)(v1 + 2944) == 1 )
      {
        v76 = 1;
        *(_DWORD *)(v1 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 4236), 1u) & 0x7F) + 4240) = 16;
      }
      v16 = *(struct _PRIVILEGE_SET **)(a1 + 88);
      if ( v16 )
      {
        CmpKeyEnumStackFreeResumeContext(v16, (__int64)&v67, 0);
        CmpDrainDelayDerefContext(&v67, 0);
      }
      if ( (*(_DWORD *)(a1 + 48) & 0x20) != 0 )
      {
        CmpUnlockKeyBodyFromMemory(a1);
      }
      v66 = 0LL;
      CmpInitializeDelayDerefContext(&v66);
      v17 = *(_QWORD *)BugCheckParameter4;
      v18 = *(_QWORD *)(BugCheckParameter4 + 32);
      if ( *(_QWORD *)BugCheckParameter4 <= 1uLL )
      {
LABEL_49:
        v23 = *(_QWORD *)(BugCheckParameter4 + 32);
        v77 = 101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9));
        v24 = (unsigned __int64 *)(*(_QWORD *)(v23 + 1648)
                                 + 24
                                 * ((unsigned int)(*(_DWORD *)(v23 + 1656) - 1) & (v77 ^ ((unsigned __int64)v77 >> 9))));
        v25 = (__int64 *)KeAbPreAcquire((__int64)v24, 0LL);
        v26 = v25;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v24, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v24, v25, (__int64)v24);
        }
        if ( v26 )
        {
          *((_BYTE *)v26 + 18) = 1;
        }
        v24[1] = (unsigned __int64)KeGetCurrentThread();
        _m_prefetchw((const void *)(v23 + 4232));
        v27 = *(_DWORD *)(v23 + 4232);
        if ( !v27 )
        {
LABEL_143:
          KeBugCheckEx(0x51u, 0x17uLL, v23, 8uLL, BugCheckParameter4);
        }
        while ( 1 )
        {
          v28 = v27;
          v27 = _InterlockedCompareExchange((volatile signed __int32 *)(v23 + 4232), v27 + 1, v27);
          if ( v28 == v27 )
          {
            break;
          }
          if ( !v27 )
          {
            goto LABEL_143;
          }
        }
        v29 = (__int64 *)KeAbPreAcquire(BugCheckParameter4 + 48, 0LL);
        v30 = v29;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter4 + 48), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter4 + 48), v29, BugCheckParameter4 + 48);
        }
        if ( v30 )
        {
          *((_BYTE *)v30 + 18) = 1;
        }
        *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
        v31 = *(_QWORD *)(BugCheckParameter4 + 192);
        v78 = 0LL;
        if ( v31 )
        {
          v32 = *(_QWORD *)(v31 + 24);
          if ( v32 )
          {
            v33 = *(_QWORD *)(v32 + 16);
            v78 = v33;
            CmpUnlockKcb(BugCheckParameter4);
            CmpLockKcbExclusive(v33);
            CmpLockKcbExclusive(BugCheckParameter4);
          }
        }
        v34 = *(_QWORD *)(BugCheckParameter4 + 32);
        v35 = _InterlockedDecrement64((volatile signed __int64 *)BugCheckParameter4);
        if ( v35 == 2 )
        {
          if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v34 + 2944) == 1 )
          {
            CmpDoQueueLateUnloadWorker(v34);
          }
        }
        else if ( !v35 )
        {
          if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 )
          {
            v36 = *(_QWORD *)(BugCheckParameter4 + 32);
            CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v66);
            v37 = KeGetCurrentThread();
            *(_DWORD *)(v36 + 160) |= 0x80u;
            *(_QWORD *)(v36 + 4176) = v37;
            *(_DWORD *)(v36 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 4236), 1u) & 0x7F) + 4240) = 31;
            if ( (*(_DWORD *)(v36 + 160) & 0x20) == 0
              && _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 4232), 0xFFFFFFFF) == 1 )
            {
              CmpDeleteHive((_QWORD *)v36);
            }
          }
          else
          {
            v38 = 0;
            v39 = *(_DWORD *)(BugCheckParameter4 + 8);
            if ( (v39 & 0x20) == 0 )
            {
              v38 = (v39 & 0x20000) == 0;
            }
            if ( (!CmpHoldLazyFlush
               || (*(_DWORD *)(BugCheckParameter4 + 184) & 0x100000) != 0
               || (*(_DWORD *)(BugCheckParameter4 + 8) & 8) != 0)
              && v38 )
            {
              v40 = (__int64 *)KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL);
              v41 = v40;
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(1uLL);
              if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
              {
                ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, v40);
              }
              if ( v41 )
              {
                *((_BYTE *)v41 + 18) = 1;
              }
              CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
              CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
              v43 = (_QWORD *)(BugCheckParameter4 + 224);
              if ( (_QWORD *)*v43 != v43 )
              {
                KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter4, 0LL, 0LL);
              }
              v44 = CmpDelayedLRUListHead;
              if ( *(__int64 **)(CmpDelayedLRUListHead + 8) != &CmpDelayedLRUListHead )
              {
LABEL_127:
                __fastfail(3u);
              }
              *v43 = CmpDelayedLRUListHead;
              *(_QWORD *)(BugCheckParameter4 + 232) = &CmpDelayedLRUListHead;
              *(_QWORD *)(v44 + 8) = v43;
              CmpDelayedLRUListHead = BugCheckParameter4 + 224;
              *(_BYTE *)(BugCheckParameter4 + 64) |= 2u;
              ++qword_140D552B8;
              OldIrql_low = LOBYTE(CmpDelayedCloseTableLock.OldIrql);
              v46 = ++CmpDelayedCloseElements > (unsigned int)CmpDelayedCloseSize;
              CmpDelayedCloseTableLock.Owner = 0LL;
              v47 = _InterlockedCompareExchange((volatile signed __int32 *)&CmpDelayedCloseTableLock, 1, 0);
              if ( v47 )
              {
                ExpReleaseFastMutexContended(&CmpDelayedCloseTableLock.Count, v47);
              }
              if ( (_DWORD)KiIrqlFlags )
              {
                v48 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                  && v48 <= 0xFu
                  && (unsigned __int8)OldIrql_low <= 0xFu
                  && v48 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  SchedulerAssist = CurrentPrcb->SchedulerAssist;
                  v51 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql_low + 1));
                  v52 = (v51 & SchedulerAssist[5]) == 0;
                  SchedulerAssist[5] &= v51;
                  if ( v52 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
              }
              __writecr8(OldIrql_low);
              KeAbPostRelease((ULONG_PTR)&CmpDelayedCloseTableLock);
              if ( v46 )
              {
                CmpArmDelayedCloseTimer();
              }
            }
            else
            {
              CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v66);
              if ( *(struct _KTHREAD **)(BugCheckParameter4 + 56) != KeGetCurrentThread()
                && (*(_DWORD *)(BugCheckParameter4 + 8) & 0x80000) != 0 )
              {
                CmpFreeKeyControlBlock(BugCheckParameter4);
              }
            }
          }
        }
        CmpUnlockKcb(BugCheckParameter4);
        if ( v78 )
        {
          CmpUnlockKcb(v78);
        }
        v53 = (__int64 *)(*(_QWORD *)(v23 + 1648)
                        + 24 * ((unsigned int)(*(_DWORD *)(v23 + 1656) - 1) & (v77 ^ ((unsigned __int64)v77 >> 9))));
        v53[1] = 0LL;
        _m_prefetchw(v53);
        v54 = *v53;
        v55 = *v53 - 16;
        if ( (*v53 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v55 = 0LL;
        }
        if ( (v54 & 2) != 0 || (v56 = *v53, v56 != _InterlockedCompareExchange64(v53, v55, v54)) )
        {
          ExfReleasePushLock(v53);
        }
        KeAbPostRelease((ULONG_PTR)v53);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 4232), 0xFFFFFFFF) == 1 )
        {
          CmpDeleteHive((_QWORD *)v23);
        }
        CmpDrainDelayDerefContext(&v66, 0);
      }
      else
      {
        while ( 1 )
        {
          v19 = v17 - 1;
          v20 = v17;
          v21 = v17 == 3 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v18 + 2944) == 1;
          v22 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter4, v19, v17);
          v17 = v22;
          if ( v22 == v20 )
          {
            break;
          }
          if ( v22 <= 1 )
          {
            goto LABEL_49;
          }
        }
        if ( v22 < v19 )
        {
          KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter4, 0LL, 0LL);
        }
        if ( v21 )
        {
          CmpDoQueueLateUnloadWorker(v18);
        }
      }
    }
    else
    {
      v1 = *(_QWORD *)(BugCheckParameter4 + 32);
      CmpReferenceHive(v1);
      if ( *(_BYTE *)(v1 + 2944) == 1 )
      {
        v76 = 1;
        *(_DWORD *)(v1 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 4236), 1u) & 0x7F) + 4240) = 17;
      }
      CmpDereferenceKeyControlBlock(BugCheckParameter4);
    }
  }
  CmpUnlockRegistry();
  while ( 1 )
  {
    v57 = v64;
    if ( (__int128 *)v64 == &v64 )
    {
      break;
    }
    v58 = *(_QWORD *)v64;
    if ( *(__int128 **)(v64 + 8) != &v64 || *(_QWORD *)(v58 + 8) != (_QWORD)v64 )
    {
      goto LABEL_127;
    }
    *(_QWORD *)&v64 = *(_QWORD *)v64;
    *(_QWORD *)(v58 + 8) = &v64;
    v59 = *(_QWORD *)(v57 + 48);
    if ( (unsigned __int16)*(_DWORD *)(v57 + 40) != 3 )
    {
      v61 = *(_KEVENT **)v59;
LABEL_125:
      KeSetEvent(v61, 0, 0);
      ObfDereferenceObject(**(PVOID **)(v57 + 48));
      goto LABEL_126;
    }
    v60 = *(_WORK_QUEUE_ITEM **)(v59 + 8);
    if ( v60 )
    {
      ExQueueWorkItem(v60, *(WORK_QUEUE_TYPE *)(v59 + 16));
    }
    v61 = **(_KEVENT ***)(v57 + 48);
    if ( v61 )
    {
      goto LABEL_125;
    }
LABEL_126:
    CmpFreePostBlock((PVOID)(v57 - 16));
  }
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (_QWORD *)v65[0] != v65 )
  {
    v70 = v75;
    v73 = 0LL;
    v74 = 0;
    v72 = 0LL;
    v69 = 0uLL;
    v71 = 0;
    CmpCallCallBacksEx(25, &v69, 0LL, 0, 25, 0LL, (__int64)v65);
  }
  if ( v76 && *(char *)(a1 - 21) < 0 )
  {
    CmpWaitForLateUnloadWorker(v1);
  }
  if ( v1 && _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 4232), 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive((_QWORD *)v1);
  }
  v62 = KeGetCurrentThread();
  v52 = v62->KernelApcDisable++ == -1;
  if ( v52
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v62->ApcState.ApcListHead[0].Flink != &v62->152
    && !v62->SpecialApcDisable )
  {
    KiCheckForKernelApcDelivery();
  }
  return CmCleanupThreadInfo((__int64 *)&v68);
}
