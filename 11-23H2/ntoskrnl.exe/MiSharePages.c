/*
 * XREFs of MiSharePages
 * Callers:
 *     MiProcessCrcList
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeLeaveCriticalRegionThread
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiActivePageCombineCandidate
 *     MiAllocateCombineBlock
 *     MiAllocatePool
 *     MiAttachThreadDone
 *     MiCheckProcessCombineSequence
 *     MiCombineCandidate
 *     MiConfirmPageIsZero
 *     MiConvertPrivateToProto
 *     MiConvertStandbyToProto
 *     MiDecrementShareCount
 *     MiFlushTbList
 *     MiFlushTbListEarly
 *     MiFreeCombineBlock
 *     MiFreeWsleList
 *     MiGetCombineDomain
 *     MiGetUltraMapping
 *     MiInitializePageColorBase
 *     MiInsertTbFlushEntry
 *     MiLockLowestValidPageTable
 *     MiLockPageInline
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiMakeCombineCandidateClean
 *     MiPageMightBeZero
 *     MiPageTableLockIsContended
 *     MiPrepareAttachThread
 *     MiProcessSuitableForCombining
 *     MiReleaseFreshPage
 *     MiRelinkDeferredCrcEntries
 *     MiReplenishCombineResources
 *     MiReplenishSlabAllocator
 *     MiSearchNumaNodeTable
 *     MiTbFlushType
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVadSupportsCombine
 *     MiWorkingSetIsContended
 */

_QWORD *__fastcall MiSharePages(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  _BYTE *v9; // r13
  _QWORD *v10; // r12
  int v11; // r15d
  __int64 v12; // r14
  unsigned __int64 v13; // r14
  _KPROCESS *v14; // rsi
  unsigned __int64 OldIrql; // rsi
  _QWORD *v16; // rcx
  __int64 v17; // r8
  unsigned __int8 v18; // r9
  char v19; // si
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r15
  __int64 v22; // rsi
  unsigned __int64 valid; // rax
  int v24; // eax
  __int64 v25; // rax
  unsigned __int64 v26; // rsi
  __int64 v27; // r14
  int v28; // eax
  int v29; // r12d
  int v30; // r13d
  __int64 v31; // rdx
  __int64 v32; // rcx
  char v33; // si
  __int64 v34; // rcx
  __int64 **v35; // rax
  __int64 v36; // rax
  __int64 v37; // r15
  int v38; // eax
  _QWORD *v39; // r14
  __int64 v40; // rcx
  __int64 v41; // rax
  _QWORD *result; // rax
  __int64 *v43; // rsi
  __int64 v44; // rax
  ULONG_PTR v45; // rsi
  unsigned __int64 v46; // r15
  BOOL IsZero; // eax
  unsigned __int8 CurrentIrql; // dl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v51; // eax
  bool v52; // zf
  unsigned __int8 v53; // cl
  struct _KPRCB *v54; // r10
  _DWORD *v55; // r9
  int v56; // eax
  char v57; // [rsp+20h] [rbp-E0h]
  char v58; // [rsp+21h] [rbp-DFh]
  _QWORD *v59; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v60; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v61; // [rsp+38h] [rbp-C8h]
  _BYTE *Pool; // [rsp+40h] [rbp-C0h]
  _KPROCESS *v63; // [rsp+48h] [rbp-B8h]
  unsigned int v64; // [rsp+50h] [rbp-B0h]
  int v65; // [rsp+54h] [rbp-ACh]
  int v66; // [rsp+58h] [rbp-A8h]
  _QWORD *v67; // [rsp+60h] [rbp-A0h]
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp-98h]
  int v69; // [rsp+70h] [rbp-90h]
  unsigned __int64 v70; // [rsp+78h] [rbp-88h]
  _QWORD *v71; // [rsp+80h] [rbp-80h]
  __int64 v72; // [rsp+88h] [rbp-78h]
  int v73; // [rsp+90h] [rbp-70h] BYREF
  int v74; // [rsp+94h] [rbp-6Ch]
  int v75; // [rsp+98h] [rbp-68h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v77; // [rsp+A8h] [rbp-58h]
  __int64 v78; // [rsp+B0h] [rbp-50h]
  __int64 v79; // [rsp+B8h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v81; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v83[3]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v84[24]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE P[192]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v86[10]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v87; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v88; // [rsp+318h] [rbp+218h] BYREF

  v76 = 0LL;
  v81 = 0LL;
  memset(v83, 0, sizeof(v83));
  memset(v84, 0, 0xB8uLL);
  memset(P, 0, 0xB8uLL);
  v6 = a2[4];
  v77 = *(_QWORD **)a1;
  v74 = *(_DWORD *)(a1 + 140);
  v71 = *(_QWORD **)(a1 + 104);
  v64 = 0;
  v72 = 0LL;
  v63 = (_KPROCESS *)v6;
  v65 = MiTbFlushType(v6);
  MiInitializePageColorBase(v7, a3 + 1, (LIST_ENTRY *)(a1 + 320));
  v8 = a2[3];
  v9 = P;
  v10 = (_QWORD *)a2[6];
  v11 = 0;
  v67 = v10;
  v69 = 0;
  Pool = P;
  if ( v8 > 0x14 )
  {
    v12 = 509LL;
    if ( v8 < 0x1FD )
    {
      v12 = a2[3];
    }
    Pool = MiAllocatePool(64LL, 8 * v12 + 24, 0x73576D4Du);
    v9 = Pool;
    if ( !Pool )
    {
      v9 = P;
      LODWORD(v12) = 20;
      Pool = P;
    }
  }
  else
  {
    LODWORD(v12) = a2[3];
  }
  *((_DWORD *)v9 + 2) = v12;
  v13 = 0LL;
  *((_QWORD *)v9 + 3) = 0LL;
  *((_DWORD *)v9 + 3) = 0;
  *(_DWORD *)v9 = v65;
  *((_WORD *)v9 + 2) = 0;
  *((_QWORD *)v9 + 2) = 0LL;
  v14 = (_KPROCESS *)a2[5];
  BugCheckParameter1 = (ULONG_PTR)v14;
  if ( v14 && v14 != KeGetCurrentThread()->ApcState.Process )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    v69 = MiPrepareAttachThread((__int64)v14, (__int64)&v14[1].ActiveProcessors.StaticBitmap[26]);
    KxReleaseQueuedSpinLock(&LockHandle);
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
        v51 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v52 = (v51 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v51;
        if ( v52 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( !v69 )
    {
      goto LABEL_58;
    }
    v14 = (_KPROCESS *)BugCheckParameter1;
    KeForceAttachProcess((_KPROCESS *)BugCheckParameter1, v83, 0);
    v13 = 0LL;
  }
  *(_QWORD *)(a1 + 312) = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  while ( 2 )
  {
    v16 = *(_QWORD **)(a1 + 312);
    v86[0] = 0LL;
    v86[5] = 0LL;
    v87 = 0LL;
    v88 = 0LL;
    if ( (unsigned __int64)v16 > 1 )
    {
      if ( (unsigned int)MiReplenishSlabAllocator(v16, 0x10uLL, 0) )
      {
        *(_QWORD *)(a1 + 312) = 0LL;
      }
      else
      {
        *(_QWORD *)(a1 + 312) = 1LL;
      }
    }
    if ( !*(_QWORD *)(a1 + 296) )
    {
      *(_QWORD *)(a1 + 296) = MiAllocateCombineBlock((__int64)v77);
    }
    v57 = 0;
    v61 = 0LL;
    v58 = 0;
    v18 = MiLockWorkingSetShared(v63);
    v60 = v18;
    if ( !*(_QWORD *)(a1 + 296) || v14 && !MiProcessSuitableForCombining((__int64)v14) )
    {
      MiUnlockWorkingSetShared((__int64)v63, v18);
      break;
    }
    while ( 1 )
    {
      v19 = 0;
      if ( v57 )
      {
        v57 = 0;
        v11 = 0;
      }
      else
      {
        ++v11;
      }
      v66 = v11;
      if ( !*(_QWORD *)(a1 + 296) || *(_QWORD *)(a1 + 312) > 1uLL )
      {
        goto LABEL_66;
      }
      if ( v58 )
      {
        v58 = 0;
LABEL_66:
        v19 = 1;
        goto LABEL_24;
      }
      if ( (v11 & 7) == 0
        && (MiWorkingSetIsContended((__int64)v63) || v13 && (unsigned int)MiPageTableLockIsContended(v17, v13))
        || KeShouldYieldProcessor()
        || (unsigned int)MiFlushTbListEarly((__int64)v9, 2) )
      {
        goto LABEL_66;
      }
LABEL_24:
      if ( !v10 )
      {
        break;
      }
      if ( v19 )
      {
        goto LABEL_52;
      }
      v17 = 0x7FFFFFFFF8LL;
      v59 = (_QWORD *)*v10;
      v20 = v10[2] & 0xFFFFFFFFFFFFFFFEuLL;
      v78 = v10[1];
      v70 = v20;
      v21 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v22 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( v13 == v22 )
      {
        goto LABEL_29;
      }
      if ( v13 )
      {
        v11 = v66;
        v67 = v10;
        v58 = 1;
      }
      else
      {
        valid = MiLockLowestValidPageTable((__int64)v63, v21, &v81);
        v61 = valid;
        v13 = valid;
        if ( valid == v22 )
        {
LABEL_29:
          v24 = MiReplenishCombineResources(a1);
          if ( v24 < 0 )
          {
            if ( v24 != -1073741267 )
            {
              goto LABEL_71;
            }
            v11 = v66;
            v67 = v10;
          }
          else
          {
            v25 = MI_READ_PTE_LOCK_FREE(v21);
            v76 = v25;
            if ( (v25 & 1) != 0 )
            {
              v26 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v76) >> 12) & 0xFFFFFFFFFFLL;
              if ( v26 <= qword_140C65C60 && _bittest64((const signed __int64 *)(48 * v26 - 0x21FFFFFFFFD8LL), 0x36u) )
              {
                v27 = 48 * v26 - 0x220000000000LL;
                v73 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v73);
                  }
                  while ( *(__int64 *)(v27 + 24) < 0 );
                }
                goto LABEL_34;
              }
LABEL_71:
              v11 = v66;
              v10 = v59;
              v67 = v59;
            }
            else
            {
              if ( (v25 & 0x400) != 0 || (v25 & 0x800) == 0 )
              {
                goto LABEL_71;
              }
              v27 = MiLockTransitionLeafPageEx(v21, 0LL, 0);
              if ( !v27 )
              {
                goto LABEL_70;
              }
              v26 = 0xAAAAAAAAAAAAAAABuLL * ((v27 + 0x220000000000LL) >> 4);
LABEL_34:
              v28 = MiCombineCandidate(v77, v74, (_OWORD *)v27);
              v29 = v28;
              if ( !v28 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                goto LABEL_70;
              }
              *(_DWORD *)(a1 + 152) = v28;
              *(_QWORD *)(a1 + 144) = v26;
              v30 = (*(_DWORD *)(v27 + 16) >> 5) & 0x1F;
              *((_DWORD *)v67 + 8) = v30;
              v79 = v67[3];
              if ( *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((v27 + 0x220000000000LL) >> 4)) + 2) != a3 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                goto LABEL_93;
              }
              v33 = *(_BYTE *)(v27 + 34) & 7;
              if ( v33 != 6 )
              {
                v37 = v79;
                goto LABEL_48;
              }
              _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( !(unsigned int)MiActivePageCombineCandidate(v32, v31, v27, v21) )
              {
                goto LABEL_93;
              }
              v35 = 0LL;
              if ( v29 == 1 )
              {
                v35 = MiVadSupportsCombine(v34, v70);
                if ( !v35 )
                {
                  goto LABEL_93;
                }
              }
              if ( (v76 & 0x42) != 0 )
              {
                if ( v64 < 8 )
                {
                  v43 = &v87;
                  goto LABEL_69;
                }
                MiMakeCombineCandidateClean(v21, (__int64)v35);
                WORD2(v84[0]) = 0;
                v84[2] = 0LL;
                v84[3] = 0LL;
                v84[1] = 1LL;
                LODWORD(v84[0]) = v65;
                MiInsertTbFlushEntry((__int64)v84, v70, 1LL, 0);
                MiFlushTbList((__int64)v84);
                v36 = v78;
              }
              else
              {
                v36 = v78;
                if ( v78 != qword_140C697E8 )
                {
                  goto LABEL_42;
                }
                if ( (v30 & 0x18) == 0 && (v76 & 0x20) != 0 && v64 < 3 )
                {
                  v43 = &v88;
LABEL_69:
                  v9 = Pool;
                  MiInsertTbFlushEntry((__int64)Pool, v70, 1LL, 0);
                  v44 = *v43;
                  *v43 = (__int64)v67;
                  *v67 = v44;
                  goto LABEL_70;
                }
              }
              if ( v36 == qword_140C697E8 && (unsigned int)MiPageMightBeZero((__int64)v63, v27, v21) )
              {
                v75 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v75);
                  }
                  while ( *(__int64 *)(v27 + 24) < 0 );
                }
                IsZero = MiConfirmPageIsZero(v27);
                _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( IsZero )
                {
                  v84[2] = 0LL;
                  v84[3] = 0LL;
                  v84[1] = 1LL;
                  LODWORD(v84[0]) = v65;
                  WORD2(v84[0]) = 4;
                  MiInsertTbFlushEntry((__int64)v84, v70, 1LL, 0);
                  MiFreeWsleList((__int64)v63, (__int64)v84, 0);
                  ++v72;
                  ++v71[1];
                  goto LABEL_93;
                }
              }
LABEL_42:
              v37 = v79;
              if ( v79 != qword_140C67310
                && v29 == 1
                && (v79 != v63->CycleTime
                 || (*(_DWORD *)(BugCheckParameter1 + 2516) & 0x1000) != 0
                 || !MiCheckProcessCombineSequence(BugCheckParameter1, *(_DWORD *)(a1 + 288))) )
              {
                goto LABEL_93;
              }
              if ( (v30 & 0x18) != 0 )
              {
                v57 = 1;
                *(_QWORD *)(a1 + 96) = MiGetUltraMapping((unsigned __int64 *)(a1 + 256), 3u, 2LL, 0);
                goto LABEL_49;
              }
LABEL_48:
              *(_QWORD *)(a1 + 96) = MiGetUltraMapping((unsigned __int64 *)(a1 + 256), 3u, 2LL, 0);
              if ( v33 != 6 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( v37 != qword_140C67310
                  && v29 == 1
                  && (v37 != MiGetCombineDomain(1, (__int64)v63)
                   || (*(_DWORD *)(BugCheckParameter1 + 2516) & 0x1000) != 0
                   || !MiCheckProcessCombineSequence(BugCheckParameter1, *(_DWORD *)(a1 + 288))) )
                {
                  *(_QWORD *)(a1 + 96) = 0LL;
LABEL_93:
                  v9 = Pool;
LABEL_70:
                  v13 = v61;
                  goto LABEL_71;
                }
                if ( (v30 & 0x18) != 0 )
                {
                  v57 = 1;
                }
                v38 = MiConvertStandbyToProto(a1, (__int64)v67);
                v9 = Pool;
                goto LABEL_80;
              }
LABEL_49:
              v9 = Pool;
              v38 = MiConvertPrivateToProto((__int64 *)a1, (__int64)v67, (__int64)Pool);
              if ( v38 >= 0 )
              {
                *v67 = v86[0];
                *(_QWORD *)(a1 + 96) = 0LL;
                v86[0] = v67;
                goto LABEL_81;
              }
LABEL_80:
              *(_QWORD *)(a1 + 96) = 0LL;
              if ( v38 < 0 )
              {
                goto LABEL_70;
              }
LABEL_81:
              v13 = v61;
              ++v71[1];
              if ( !BugCheckParameter1 )
              {
                goto LABEL_71;
              }
              _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
              v11 = v66;
              v10 = v59;
              v67 = v59;
            }
          }
        }
        else
        {
          MiUnlockPageTableInternal((__int64)v63, valid);
          v13 = 0LL;
          v11 = v66;
          v10 = v59;
          v61 = 0LL;
          v67 = v59;
        }
      }
    }
    ++v64;
LABEL_52:
    v67 = MiRelinkDeferredCrcEntries(a1, (__int64)v86, v17, v10);
    v10 = v67;
    MiFlushTbList((__int64)v9);
    if ( v13 )
    {
      MiUnlockPageTableInternal((__int64)v63, v13);
    }
    MiUnlockWorkingSetShared((__int64)v63, v60);
    v39 = (_QWORD *)v86[0];
    if ( v86[0] )
    {
      do
      {
        v45 = v39[2];
        v46 = (unsigned __int8)MiLockPageInline(v45);
        *(_BYTE *)(v45 + 34) = *(_BYTE *)(v45 + 34) & 0xF8 | 6;
        MiDecrementShareCount(v45);
        _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v53 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && (unsigned __int8)v46 <= 0xFu && v53 >= 2u )
          {
            v54 = KeGetCurrentPrcb();
            v55 = v54->SchedulerAssist;
            v56 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v46 + 1));
            v52 = (v56 & v55[5]) == 0;
            v55[5] &= v56;
            if ( v52 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v54);
            }
          }
        }
        __writecr8(v46);
        v39 = (_QWORD *)*v39;
      }
      while ( v39 );
      v11 = v66;
      v9 = Pool;
    }
    if ( v67 )
    {
      v14 = (_KPROCESS *)BugCheckParameter1;
      v13 = 0LL;
      continue;
    }
    break;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v69 )
  {
    KeForceDetachProcess((__int64 *)v83, 0);
    MiAttachThreadDone(BugCheckParameter1 + 1664);
  }
LABEL_58:
  if ( v9 != P )
  {
    ExFreePoolWithTag(v9, 0);
  }
  v40 = *(_QWORD *)(a1 + 304);
  if ( v40 )
  {
    MiReleaseFreshPage(v40);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  v41 = *(_QWORD *)(a1 + 296);
  if ( v41 )
  {
    *(_QWORD *)(v41 + 24) = 0LL;
    MiFreeCombineBlock(*(unsigned __int64 **)(a1 + 296));
    *(_QWORD *)(a1 + 296) = 0LL;
  }
  result = v71;
  *v71 += v72;
  return result;
}
