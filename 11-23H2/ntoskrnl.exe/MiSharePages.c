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
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 OldIrql; // rsi
  _QWORD *v19; // rcx
  unsigned __int8 v20; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int8 v23; // r9
  char v24; // si
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r15
  __int64 v27; // rsi
  unsigned __int64 valid; // rax
  int v29; // eax
  __int64 v30; // rax
  unsigned __int64 v31; // rsi
  __int64 v32; // r14
  int v33; // eax
  int v34; // r12d
  int v35; // r13d
  __int64 v36; // rdx
  __int64 v37; // rcx
  char v38; // si
  __int64 v39; // rcx
  __int64 **v40; // rax
  __int64 v41; // rax
  __int64 v42; // r15
  int v43; // eax
  _QWORD *v44; // r14
  __int64 v45; // rcx
  __int64 v46; // rax
  _QWORD *result; // rax
  __int64 *v48; // rsi
  __int64 v49; // rax
  ULONG_PTR v50; // rsi
  unsigned __int64 v51; // r15
  BOOL IsZero; // eax
  unsigned __int8 CurrentIrql; // dl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v56; // eax
  bool v57; // zf
  unsigned __int8 v58; // cl
  struct _KPRCB *v59; // r10
  _DWORD *v60; // r9
  int v61; // eax
  char v62; // [rsp+20h] [rbp-E0h]
  char v63; // [rsp+21h] [rbp-DFh]
  _QWORD *v64; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v65; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v66; // [rsp+38h] [rbp-C8h]
  _BYTE *Pool; // [rsp+40h] [rbp-C0h]
  __int64 v68; // [rsp+48h] [rbp-B8h]
  unsigned int v69; // [rsp+50h] [rbp-B0h]
  int v70; // [rsp+54h] [rbp-ACh]
  int v71; // [rsp+58h] [rbp-A8h]
  _QWORD *v72; // [rsp+60h] [rbp-A0h]
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp-98h]
  int v74; // [rsp+70h] [rbp-90h]
  unsigned __int64 v75; // [rsp+78h] [rbp-88h]
  _QWORD *v76; // [rsp+80h] [rbp-80h]
  __int64 v77; // [rsp+88h] [rbp-78h]
  int v78; // [rsp+90h] [rbp-70h] BYREF
  int v79; // [rsp+94h] [rbp-6Ch]
  int v80; // [rsp+98h] [rbp-68h] BYREF
  __int64 v81; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v82; // [rsp+A8h] [rbp-58h]
  __int64 v83; // [rsp+B0h] [rbp-50h]
  __int64 v84; // [rsp+B8h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v86; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v88[3]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v89[24]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE P[192]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v91[10]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v92; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v93; // [rsp+318h] [rbp+218h] BYREF

  v81 = 0LL;
  v86 = 0LL;
  memset(v88, 0, sizeof(v88));
  memset(v89, 0, 0xB8uLL);
  memset(P, 0, 0xB8uLL);
  v6 = a2[4];
  v82 = *(_QWORD **)a1;
  v79 = *(_DWORD *)(a1 + 140);
  v76 = *(_QWORD **)(a1 + 104);
  v69 = 0;
  v77 = 0LL;
  v68 = v6;
  v70 = MiTbFlushType(v6);
  MiInitializePageColorBase(v7, a3 + 1, a1 + 320);
  v8 = a2[3];
  v9 = P;
  v10 = (_QWORD *)a2[6];
  v11 = 0;
  v72 = v10;
  v74 = 0;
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
  *(_DWORD *)v9 = v70;
  *((_WORD *)v9 + 2) = 0;
  *((_QWORD *)v9 + 2) = 0LL;
  v14 = (_KPROCESS *)a2[5];
  BugCheckParameter1 = (ULONG_PTR)v14;
  if ( v14 && v14 != KeGetCurrentThread()->ApcState.Process )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    v74 = MiPrepareAttachThread((__int64)v14, (__int64)&v14[1].ActiveProcessors.StaticBitmap[26]);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v15, v16, v17);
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
        v56 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v57 = (v56 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v56;
        if ( v57 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( !v74 )
    {
      goto LABEL_58;
    }
    v14 = (_KPROCESS *)BugCheckParameter1;
    KeForceAttachProcess((_KPROCESS *)BugCheckParameter1, v88, 0);
    v13 = 0LL;
  }
  *(_QWORD *)(a1 + 312) = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  while ( 2 )
  {
    v19 = *(_QWORD **)(a1 + 312);
    v91[0] = 0LL;
    v91[5] = 0LL;
    v92 = 0LL;
    v93 = 0LL;
    if ( (unsigned __int64)v19 > 1 )
    {
      if ( (unsigned int)MiReplenishSlabAllocator(v19, 0x10uLL, 0) )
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
      *(_QWORD *)(a1 + 296) = MiAllocateCombineBlock((__int64)v82);
    }
    v62 = 0;
    v66 = 0LL;
    v63 = 0;
    v20 = MiLockWorkingSetShared(v68);
    v23 = v20;
    v65 = v20;
    if ( !*(_QWORD *)(a1 + 296) || v14 && !MiProcessSuitableForCombining((__int64)v14, v21, v22, v20) )
    {
      MiUnlockWorkingSetShared(v68, v23);
      break;
    }
    while ( 1 )
    {
      v24 = 0;
      if ( v62 )
      {
        v62 = 0;
        v11 = 0;
      }
      else
      {
        ++v11;
      }
      v71 = v11;
      if ( !*(_QWORD *)(a1 + 296) || *(_QWORD *)(a1 + 312) > 1uLL )
      {
        goto LABEL_66;
      }
      if ( v63 )
      {
        v63 = 0;
LABEL_66:
        v24 = 1;
        goto LABEL_24;
      }
      if ( (v11 & 7) == 0 && (MiWorkingSetIsContended(v68) || v13 && (unsigned int)MiPageTableLockIsContended(v22, v13))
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
      if ( v24 )
      {
        goto LABEL_52;
      }
      v22 = 0x7FFFFFFFF8LL;
      v64 = (_QWORD *)*v10;
      v25 = v10[2] & 0xFFFFFFFFFFFFFFFEuLL;
      v83 = v10[1];
      v75 = v25;
      v26 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v27 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( v13 == v27 )
      {
        goto LABEL_29;
      }
      if ( v13 )
      {
        v11 = v71;
        v72 = v10;
        v63 = 1;
      }
      else
      {
        valid = MiLockLowestValidPageTable(v68, v26, &v86);
        v66 = valid;
        v13 = valid;
        if ( valid == v27 )
        {
LABEL_29:
          v29 = MiReplenishCombineResources(a1);
          if ( v29 < 0 )
          {
            if ( v29 != -1073741267 )
            {
              goto LABEL_71;
            }
            v11 = v71;
            v72 = v10;
          }
          else
          {
            v30 = MI_READ_PTE_LOCK_FREE(v26);
            v81 = v30;
            if ( (v30 & 1) != 0 )
            {
              v31 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v81) >> 12) & 0xFFFFFFFFFFLL;
              if ( v31 <= qword_140C65C60 && _bittest64((const signed __int64 *)(48 * v31 - 0x21FFFFFFFFD8LL), 0x36u) )
              {
                v32 = 48 * v31 - 0x220000000000LL;
                v78 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v78);
                  }
                  while ( *(__int64 *)(v32 + 24) < 0 );
                }
                goto LABEL_34;
              }
LABEL_71:
              v11 = v71;
              v10 = v64;
              v72 = v64;
            }
            else
            {
              if ( (v30 & 0x400) != 0 || (v30 & 0x800) == 0 )
              {
                goto LABEL_71;
              }
              v32 = MiLockTransitionLeafPageEx(v26, 0LL, 0);
              if ( !v32 )
              {
                goto LABEL_70;
              }
              v31 = 0xAAAAAAAAAAAAAAABuLL * ((v32 + 0x220000000000LL) >> 4);
LABEL_34:
              v33 = MiCombineCandidate(v82, v79, (_OWORD *)v32);
              v34 = v33;
              if ( !v33 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                goto LABEL_70;
              }
              *(_DWORD *)(a1 + 152) = v33;
              *(_QWORD *)(a1 + 144) = v31;
              v35 = (*(_DWORD *)(v32 + 16) >> 5) & 0x1F;
              *((_DWORD *)v72 + 8) = v35;
              v84 = v72[3];
              if ( *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((v32 + 0x220000000000LL) >> 4)) + 2) != a3 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                goto LABEL_93;
              }
              v38 = *(_BYTE *)(v32 + 34) & 7;
              if ( v38 != 6 )
              {
                v42 = v84;
                goto LABEL_48;
              }
              _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( !(unsigned int)MiActivePageCombineCandidate(v37, v36, v32, v26) )
              {
                goto LABEL_93;
              }
              v40 = 0LL;
              if ( v34 == 1 )
              {
                v40 = MiVadSupportsCombine(v39, v75);
                if ( !v40 )
                {
                  goto LABEL_93;
                }
              }
              if ( (v81 & 0x42) != 0 )
              {
                if ( v69 < 8 )
                {
                  v48 = &v92;
                  goto LABEL_69;
                }
                MiMakeCombineCandidateClean(v26, (__int64)v40);
                WORD2(v89[0]) = 0;
                v89[2] = 0LL;
                v89[3] = 0LL;
                v89[1] = 1LL;
                LODWORD(v89[0]) = v70;
                MiInsertTbFlushEntry((__int64)v89, v75, 1LL, 0);
                MiFlushTbList((__int64)v89);
                v41 = v83;
              }
              else
              {
                v41 = v83;
                if ( v83 != qword_140C697E8 )
                {
                  goto LABEL_42;
                }
                if ( (v35 & 0x18) == 0 && (v81 & 0x20) != 0 && v69 < 3 )
                {
                  v48 = &v93;
LABEL_69:
                  v9 = Pool;
                  MiInsertTbFlushEntry((__int64)Pool, v75, 1LL, 0);
                  v49 = *v48;
                  *v48 = (__int64)v72;
                  *v72 = v49;
                  goto LABEL_70;
                }
              }
              if ( v41 == qword_140C697E8 && (unsigned int)MiPageMightBeZero(v68, v32, v26) )
              {
                v80 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v80);
                  }
                  while ( *(__int64 *)(v32 + 24) < 0 );
                }
                IsZero = MiConfirmPageIsZero(v32);
                _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( IsZero )
                {
                  v89[2] = 0LL;
                  v89[3] = 0LL;
                  v89[1] = 1LL;
                  LODWORD(v89[0]) = v70;
                  WORD2(v89[0]) = 4;
                  MiInsertTbFlushEntry((__int64)v89, v75, 1LL, 0);
                  MiFreeWsleList(v68, (__int64)v89, 0);
                  ++v77;
                  ++v76[1];
                  goto LABEL_93;
                }
              }
LABEL_42:
              v42 = v84;
              if ( v84 != qword_140C67310
                && v34 == 1
                && (v84 != *(_QWORD *)(v68 + 864)
                 || (*(_DWORD *)(BugCheckParameter1 + 2516) & 0x1000) != 0
                 || !MiCheckProcessCombineSequence(BugCheckParameter1, *(_DWORD *)(a1 + 288))) )
              {
                goto LABEL_93;
              }
              if ( (v35 & 0x18) != 0 )
              {
                v62 = 1;
                *(_QWORD *)(a1 + 96) = MiGetUltraMapping((unsigned __int64 *)(a1 + 256), 3u, 2LL, 0);
                goto LABEL_49;
              }
LABEL_48:
              *(_QWORD *)(a1 + 96) = MiGetUltraMapping((unsigned __int64 *)(a1 + 256), 3u, 2LL, 0);
              if ( v38 != 6 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( v42 != qword_140C67310
                  && v34 == 1
                  && (v42 != MiGetCombineDomain(1, v68)
                   || (*(_DWORD *)(BugCheckParameter1 + 2516) & 0x1000) != 0
                   || !MiCheckProcessCombineSequence(BugCheckParameter1, *(_DWORD *)(a1 + 288))) )
                {
                  *(_QWORD *)(a1 + 96) = 0LL;
LABEL_93:
                  v9 = Pool;
LABEL_70:
                  v13 = v66;
                  goto LABEL_71;
                }
                if ( (v35 & 0x18) != 0 )
                {
                  v62 = 1;
                }
                v43 = MiConvertStandbyToProto(a1, (__int64)v72);
                v9 = Pool;
                goto LABEL_80;
              }
LABEL_49:
              v9 = Pool;
              v43 = MiConvertPrivateToProto((__int64 *)a1, (__int64)v72, (__int64)Pool);
              if ( v43 >= 0 )
              {
                *v72 = v91[0];
                *(_QWORD *)(a1 + 96) = 0LL;
                v91[0] = v72;
                goto LABEL_81;
              }
LABEL_80:
              *(_QWORD *)(a1 + 96) = 0LL;
              if ( v43 < 0 )
              {
                goto LABEL_70;
              }
LABEL_81:
              v13 = v66;
              ++v76[1];
              if ( !BugCheckParameter1 )
              {
                goto LABEL_71;
              }
              _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
              v11 = v71;
              v10 = v64;
              v72 = v64;
            }
          }
        }
        else
        {
          MiUnlockPageTableInternal(v68, valid);
          v13 = 0LL;
          v11 = v71;
          v10 = v64;
          v66 = 0LL;
          v72 = v64;
        }
      }
    }
    ++v69;
LABEL_52:
    v72 = MiRelinkDeferredCrcEntries(a1, (__int64)v91, v22, v10);
    v10 = v72;
    MiFlushTbList((__int64)v9);
    if ( v13 )
    {
      MiUnlockPageTableInternal(v68, v13);
    }
    MiUnlockWorkingSetShared(v68, v65);
    v44 = (_QWORD *)v91[0];
    if ( v91[0] )
    {
      do
      {
        v50 = v44[2];
        v51 = (unsigned __int8)MiLockPageInline(v50);
        *(_BYTE *)(v50 + 34) = *(_BYTE *)(v50 + 34) & 0xF8 | 6;
        MiDecrementShareCount(v50);
        _InterlockedAnd64((volatile signed __int64 *)(v50 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v58 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v58 <= 0xFu && (unsigned __int8)v51 <= 0xFu && v58 >= 2u )
          {
            v59 = KeGetCurrentPrcb();
            v60 = v59->SchedulerAssist;
            v61 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v51 + 1));
            v57 = (v61 & v60[5]) == 0;
            v60[5] &= v61;
            if ( v57 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v59);
            }
          }
        }
        __writecr8(v51);
        v44 = (_QWORD *)*v44;
      }
      while ( v44 );
      v11 = v71;
      v9 = Pool;
    }
    if ( v72 )
    {
      v14 = (_KPROCESS *)BugCheckParameter1;
      v13 = 0LL;
      continue;
    }
    break;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v74 )
  {
    KeForceDetachProcess((__int64 *)v88, 0);
    MiAttachThreadDone(BugCheckParameter1 + 1664);
  }
LABEL_58:
  if ( v9 != P )
  {
    ExFreePoolWithTag(v9, 0);
  }
  v45 = *(_QWORD *)(a1 + 304);
  if ( v45 )
  {
    MiReleaseFreshPage(v45);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  v46 = *(_QWORD *)(a1 + 296);
  if ( v46 )
  {
    *(_QWORD *)(v46 + 24) = 0LL;
    MiFreeCombineBlock(*(unsigned __int64 **)(a1 + 296));
    *(_QWORD *)(a1 + 296) = 0LL;
  }
  result = v76;
  *v76 += v77;
  return result;
}
