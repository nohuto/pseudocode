/*
 * XREFs of IoBoostThreadIoPriority
 * Callers:
 *     CcBoostLowPriorityWorkerThread
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     FsRtlpDoBoost
 *     FsRtlpWaitForIoAtEof
 *     IoBoostThreadIo
 *     KiAbProcessThreadLocks
 *     KiDispatchInterrupt
 *     KiSwapThread
 *     MiModifiedPageWriter
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PspNotifyProcessEffectiveIoLimitChanged
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReferenceCallBackBlock
 *     ExReleaseRundownProtection_0
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireQueuedSpinLock
 *     KxReleaseQueuedSpinLock
 *     KxReleaseSpinLock
 *     memset
 *     ObfReferenceObjectWithTag
 */

void __fastcall IoBoostThreadIoPriority(volatile signed __int64 *a1, int a2, int a3)
{
  char v5; // r15
  volatile signed __int64 *v6; // rsi
  unsigned __int64 v7; // rdi
  unsigned int v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // rsi
  _EX_RUNDOWN_REF *v11; // rax
  __int64 v12; // r15
  KIRQL v13; // al
  volatile signed __int64 v14; // rdi
  KIRQL v15; // si
  __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  void *v18; // rsi
  unsigned __int16 v19; // si
  __int64 v20; // r12
  unsigned __int16 j; // di
  _QWORD *v22; // rsi
  unsigned __int64 v23; // rdi
  __int64 v24; // rsi
  _EX_RUNDOWN_REF *v25; // r8
  signed __int64 v26; // rax
  signed __int64 v27; // rtt
  KIRQL v28; // al
  __int64 v29; // rdi
  __int64 v30; // rcx
  volatile __int64 **v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 i; // rdx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v40; // eax
  bool v41; // zf
  unsigned __int8 v42; // al
  struct _KPRCB *v43; // r10
  _DWORD *v44; // r9
  int v45; // eax
  _QWORD *Pool2; // rax
  unsigned __int8 v47; // al
  struct _KPRCB *v48; // r9
  _DWORD *v49; // r8
  int v50; // eax
  KIRQL v51; // [rsp+28h] [rbp-E0h]
  KIRQL v52; // [rsp+28h] [rbp-E0h]
  char v53; // [rsp+29h] [rbp-DFh]
  void *v55; // [rsp+30h] [rbp-D8h]
  __int64 v56; // [rsp+30h] [rbp-D8h]
  PEX_RUNDOWN_REF v58; // [rsp+38h] [rbp-D0h]
  _QWORD v60[10]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v61; // [rsp+A8h] [rbp-60h]
  PEX_RUNDOWN_REF RunRef[8]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v63[8]; // [rsp+F8h] [rbp-10h] BYREF

  v5 = 0;
  memset(RunRef, 0, sizeof(RunRef));
  memset(v63, 0, sizeof(v63));
  if ( a3 < 0 )
  {
    v5 = 1;
  }
  else
  {
    v6 = a1 + 187;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 187);
    if ( *((volatile signed __int64 **)a1 + 160) == a1 + 160 )
    {
      if ( (a3 & 0x40000000) == 0 )
      {
        KxReleaseSpinLock(v6);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v7 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v40 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
            v41 = (v40 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v40;
            if ( v41 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v7);
        return;
      }
      v5 = 1;
    }
    KxReleaseSpinLock(v6);
    if ( (_DWORD)KiIrqlFlags )
    {
      v42 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && (unsigned __int8)v7 <= 0xFu && v42 >= 2u )
      {
        v43 = KeGetCurrentPrcb();
        v44 = v43->SchedulerAssist;
        v45 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
        v41 = (v45 & v44[5]) == 0;
        v44[5] &= v45;
        if ( v41 )
        {
          KiRemoveSystemWorkPriorityKick(v43);
        }
      }
    }
    __writecr8(v7);
  }
  v8 = 0;
  v9 = 0LL;
  v10 = 8LL;
  do
  {
    v11 = ExReferenceCallBackBlock((signed __int64 *)((char *)&IopUpdatePriorityCallbackRoutine + v9 * 8));
    RunRef[v9] = v11;
    if ( v11 )
    {
      v63[v9] = v11[2].Count;
    }
    ++v9;
    --v10;
  }
  while ( v10 );
  if ( v5 == 1 )
  {
    v12 = 0LL;
    goto LABEL_24;
  }
  v12 = 0LL;
  v55 = 0LL;
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 187);
  v14 = *((_QWORD *)a1 + 160);
  v15 = v13;
  v51 = v13;
  if ( (volatile signed __int64 *)v14 == a1 + 160 )
  {
    goto LABEL_22;
  }
  do
  {
    v16 = *(char *)(v14 + 34);
    if ( *(char *)(v14 + 35) <= (char)v16 )
    {
      v17 = *(_QWORD *)(v14 + 152);
      if ( v17 < v14 + 8 * (v16 + 8 * v16 + 22) )
      {
        v18 = *(void **)(v17 + 40);
        if ( v18 )
        {
          while ( 1 )
          {
            v58 = RunRef[(unsigned __int16)v12];
            if ( v58 )
            {
              v53 = 0;
              v31 = (volatile __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
              KxAcquireQueuedSpinLock((__int64)v31, v31[1]);
              for ( i = *(_QWORD *)(*(_QWORD *)(v63[(unsigned __int16)v12] + 32LL) + 8LL); i; i = *(_QWORD *)(i + 16) )
              {
                if ( (void *)i == v18 && (*(_DWORD *)(i + 48) & 0x1000000) != 0 )
                {
                  v53 = 1;
                  break;
                }
              }
              KxReleaseQueuedSpinLock((signed __int64)KeGetPcr()->NtTib.ArbitraryUserPointer + 160, i, v32, v33);
              if ( v53 == 1 && v55 != v18 )
              {
                break;
              }
            }
            LOWORD(v12) = v12 + 1;
            if ( (unsigned __int16)v12 >= 8u )
            {
              goto LABEL_19;
            }
          }
          v55 = v18;
          if ( v8 >= 2 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'CBoI');
            if ( !Pool2 )
            {
LABEL_19:
              v12 = 0LL;
              goto LABEL_20;
            }
            Pool2[4] = v61;
            v61 = Pool2;
            *Pool2 = v58;
            *((_DWORD *)Pool2 + 6) = a2;
            *((_WORD *)Pool2 + 20) = v12;
            Pool2[1] = v18;
            Pool2[2] = a1;
          }
          else
          {
            v36 = 6LL * v8;
            v60[v36] = v58;
            LOWORD(v60[v36 + 5]) = v12;
            v60[v36 + 1] = v18;
            v60[v36 + 2] = a1;
            LODWORD(v60[v36 + 3]) = a2;
            v60[v36 + 4] = 0LL;
          }
          ++v8;
          ObfReferenceObjectWithTag(v18, 'tlfD');
          ObfReferenceObjectWithTag((PVOID)a1, 'tlfD');
          if ( (*(_DWORD *)(v14 - 16) & 2) != 0 )
          {
            ++IoBoostedPagingIrpCount;
          }
          else
          {
            ++IoBoostedThreadedIrpCount;
          }
          goto LABEL_19;
        }
      }
    }
LABEL_20:
    v14 = *(_QWORD *)v14;
  }
  while ( (volatile signed __int64 *)v14 != a1 + 160 );
  v15 = v51;
LABEL_22:
  KxReleaseSpinLock(a1 + 187);
  if ( (_DWORD)KiIrqlFlags )
  {
    v47 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && v15 <= 0xFu && v47 >= 2u )
    {
      v48 = KeGetCurrentPrcb();
      v49 = v48->SchedulerAssist;
      v50 = ~(unsigned __int16)(-1LL << (v15 + 1));
      v41 = (v50 & v49[5]) == 0;
      v49[5] &= v50;
      if ( v41 )
      {
        KiRemoveSystemWorkPriorityKick(v48);
      }
    }
  }
  __writecr8(v15);
  if ( v8 )
  {
    goto LABEL_29;
  }
LABEL_24:
  v19 = 0;
  v56 = 0LL;
  while ( 2 )
  {
    v20 = *(__int64 *)((char *)RunRef + v12);
    if ( !v20 )
    {
      goto LABEL_26;
    }
    v28 = KeAcquireQueuedSpinLock(0xAuLL);
    v52 = v28;
    v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)((char *)v63 + v12) + 32LL) + 8LL);
    if ( !v29 )
    {
      goto LABEL_49;
    }
    while ( 2 )
    {
      if ( (*(_DWORD *)(v29 + 48) & 0x1000000) == 0 )
      {
        goto LABEL_47;
      }
      if ( v8 < 2 )
      {
        v30 = 6LL * v8;
        LODWORD(v60[v30 + 3]) = a2;
        v60[v30 + 4] = 0LL;
        v60[v30] = v20;
        LOWORD(v60[v30 + 5]) = v19;
        v60[v30 + 1] = v29;
        v60[v30 + 2] = a1;
        goto LABEL_46;
      }
      v35 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'CBoI');
      if ( v35 )
      {
        v35[4] = v61;
        v61 = v35;
        *v35 = v20;
        *((_WORD *)v35 + 20) = v19;
        v35[1] = v29;
        v35[2] = a1;
        *((_DWORD *)v35 + 6) = a2;
LABEL_46:
        ObfReferenceObjectWithTag((PVOID)v29, 'tlfD');
        ObfReferenceObjectWithTag((PVOID)a1, 'tlfD');
        ++v8;
LABEL_47:
        v29 = *(_QWORD *)(v29 + 16);
        if ( !v29 )
        {
          break;
        }
        continue;
      }
      break;
    }
    v12 = v56;
    v28 = v52;
LABEL_49:
    KeReleaseQueuedSpinLock(0xAuLL, v28);
LABEL_26:
    ++v19;
    v12 += 8LL;
    v56 = v12;
    if ( v19 < 8u )
    {
      continue;
    }
    break;
  }
  if ( v8 )
  {
    ++IoBlanketBoostCount;
  }
LABEL_29:
  for ( j = 0; j < v8; ++j )
  {
    if ( j >= 2u )
    {
      v22 = v61;
      v61 = (_QWORD *)v61[4];
    }
    else
    {
      v22 = &v60[6 * j];
    }
    (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*v22 + 8LL))(*v22, v22 + 1, 0LL);
    if ( j >= 2u )
    {
      ExFreePoolWithTag(v22, 0);
    }
  }
  v23 = 0LL;
  v24 = 8LL;
  do
  {
    v25 = RunRef[v23 / 8];
    if ( v25 )
    {
      _m_prefetchw((char *)&IopUpdatePriorityCallbackRoutine + v23);
      v26 = *(_QWORD *)((char *)&IopUpdatePriorityCallbackRoutine + v23);
      if ( ((unsigned __int64)v25 ^ v26) >= 0xF )
      {
LABEL_92:
        ExReleaseRundownProtection_0(v25);
      }
      else
      {
        while ( 1 )
        {
          v27 = v26;
          v26 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)((char *)&IopUpdatePriorityCallbackRoutine + v23),
                  v26 + 1,
                  v26);
          if ( v27 == v26 )
          {
            break;
          }
          if ( ((unsigned __int64)v25 ^ v26) >= 0xF )
          {
            goto LABEL_92;
          }
        }
      }
    }
    v23 += 8LL;
    --v24;
  }
  while ( v24 );
}
