/*
 * XREFs of MiInsertLargePageInNodeList
 * Callers:
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCoalesceFreePages
 *     MiDeleteClusterPage
 *     MiDeleteClusterSection
 *     MiEnableNewPfns
 *     MiFinishLargePageFree
 *     MiFreeLargePageChain
 *     MiFreeLargeZeroPages
 *     MiInsertLargePageChain
 *     MiLargePagePromote
 *     MiMoveLargeFreePage
 *     MiRebuildLargePage
 *     MxCreateFreePfns
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAnyPagesRemovalPending
 *     MiArePageContentsZero
 *     MiConvertEntireLargePageToSmall
 *     MiSearchChannelTable
 *     MiSearchNumaNodeTable
 *     MiUpdateAvailableEvents
 *     MiWakeLargePageWaiters
 *     MiWakeZeroingThreads
 */

unsigned __int64 __fastcall MiInsertLargePageInNodeList(__int64 a1)
{
  int v1; // r8d
  ULONG_PTR v2; // rdi
  int v3; // eax
  int v4; // r12d
  __int64 v5; // r15
  unsigned __int64 v6; // rdx
  __int64 v7; // r14
  int v8; // ecx
  unsigned __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r9
  unsigned __int64 v12; // r13
  unsigned int v13; // edx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 i; // ecx
  unsigned int v16; // r9d
  _QWORD *v17; // rdi
  __int64 v18; // rcx
  __int64 *v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  volatile signed __int64 *v23; // rcx
  unsigned __int64 v24; // r11
  __int64 v25; // r8
  unsigned __int64 v26; // r9
  ULONG_PTR v27; // rdi
  ULONG_PTR v28; // r10
  volatile signed __int32 *v29; // r8
  int v30; // edi
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rdi
  __int64 v33; // rax
  _KEVENT *v34; // rbx
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rax
  int v37; // esi
  unsigned __int64 v38; // r15
  __int64 v39; // rax
  _KEVENT *v40; // rdi
  int v41; // ebx
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rcx
  _DWORD *v44; // rcx
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // r13
  KIRQL v47; // al
  __int64 v48; // rcx
  unsigned __int64 v49; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v53; // eax
  bool v54; // zf
  unsigned __int64 v55; // rbx
  unsigned __int8 v56; // al
  struct _KPRCB *v57; // r9
  int v58; // eax
  _DWORD *v59; // r8
  unsigned __int64 v60; // rdi
  unsigned __int8 v61; // al
  struct _KPRCB *v62; // r9
  int v63; // eax
  _DWORD *v64; // r8
  char v66; // [rsp+40h] [rbp-98h]
  unsigned int v67; // [rsp+44h] [rbp-94h]
  int v68; // [rsp+48h] [rbp-90h] BYREF
  __int64 v69; // [rsp+50h] [rbp-88h]
  unsigned __int64 v70; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v71; // [rsp+60h] [rbp-78h]
  __int64 v72; // [rsp+68h] [rbp-70h]
  unsigned __int64 v73; // [rsp+70h] [rbp-68h]
  __int64 v74; // [rsp+78h] [rbp-60h]
  unsigned __int64 v75; // [rsp+80h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-50h] BYREF
  __int64 retaddr; // [rsp+D8h] [rbp+0h]
  int v79; // [rsp+E8h] [rbp+10h]
  unsigned int v80; // [rsp+F0h] [rbp+18h]
  int v81; // [rsp+F8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 8);
  v2 = *(_QWORD *)a1;
  v3 = *(_DWORD *)(a1 + 12);
  v4 = 1;
  if ( v1 == 5 )
  {
    v1 = 1;
  }
  v70 = 0LL;
  v81 = v1;
  v66 = v3;
  v5 = 48 * v2 - 0x220000000000LL;
  v79 = 0;
  v69 = v5;
  v72 = 3LL;
  v6 = *(_QWORD *)(v5 + 40);
  v67 = *(unsigned __int8 *)(v5 + 34) >> 6;
  v7 = *(_QWORD *)(qword_140C67488 + 8 * ((v6 >> 43) & 0x3FF));
  if ( (v6 & 0x10000000000LL) != 0 )
  {
    v8 = 3 - (*(_BYTE *)(v5 + 36) & 3);
    if ( v8 == 3 )
    {
      v8 = -1;
    }
  }
  else
  {
    v8 = -1;
  }
  v80 = v8;
  v9 = MiLargePageSizes[v8];
  v73 = v9;
  *(_QWORD *)(v5 + 40) = v6 & 0x7FFFFFFFFFFFFFFFLL;
  if ( v1 != 1 && (MiFlags & 0x80u) != 0LL && (++dword_140C68020 & MmPageValidationFrequency) == 0 )
  {
    MiArePageContentsZero(v2, v9);
  }
  v10 = *((unsigned int *)MiSearchNumaNodeTable(v2) + 2);
  if ( qword_140C65B90 )
  {
    v11 = *((unsigned __int16 *)MiSearchChannelTable(v2) + 6);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(_QWORD *)(v7 + 16) + 25408 * v10;
  v13 = v2 / MiLargePageSizes[v80] % (unsigned int)dword_140C65C40[v80];
  v75 = v12 + 1072LL * v80;
  v71 = v67 + 4 * (v11 + 4 * (v81 + (unsigned __int64)(v2 < 0x100000 ? 2 : 0)));
  v74 = *(_QWORD *)(v75 + 8 * v71 + 560) + 24LL * v13;
  if ( (v66 & 2) == 0 )
  {
    v14 = (volatile signed __int32 *)(v12 + 23104);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v12 + 23104), 0xFFu);
    }
    else
    {
      v68 = 0;
      if ( _interlockedbittestandset(v14, 0x1Fu) )
      {
        v68 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v12 + 23104), 0xFFu);
      }
      for ( i = *v14; (*v14 & 0xBFFFFFFF) != 0x80000000; i = *v14 )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(v14, 0x40000000u);
        }
        KeYieldProcessorEx(&v68);
      }
    }
  }
  v16 = v80;
  if ( *(_QWORD *)(v12 + 23136) && (unsigned int)MiAnyPagesRemovalPending(v2, v80) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v12 + 23104));
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiConvertEntireLargePageToSmall(48 * v2 - 0x220000000000LL, v80, 1, v81, 0LL, &v70, (_QWORD *)(a1 + 24));
    if ( (v66 & 4) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v12 + 23104));
      v17 = *(_QWORD **)(v12 + 23008);
      --*(_DWORD *)(v12 + 23004);
      *(_QWORD *)(v12 + 23008) = 0LL;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v12 + 23104));
    }
    else
    {
      v17 = 0LL;
    }
    v4 = 0;
    goto LABEL_90;
  }
  v18 = v74;
  *(_BYTE *)(v5 + 34) ^= (*(_BYTE *)(v5 + 34) ^ v81) & 7;
  v19 = *(__int64 **)(v18 + 8);
  if ( *v19 != v18 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v5 + 8) = v19;
  *(_QWORD *)v5 = v18;
  *v19 = v5;
  v20 = v71;
  *(_QWORD *)(v18 + 8) = v5;
  ++*(_QWORD *)(v18 + 16);
  v21 = v75;
  ++*(_QWORD *)(v75 + 8 * v20 + 48);
  ++*(_QWORD *)(v21 + 8LL * v81);
  v22 = v81 + (unsigned __int64)(v2 < 0x100000 ? 2 : 0);
  ++*(_QWORD *)(v21 + 8 * v22 + 16);
  v23 = (volatile signed __int64 *)(v7 + 2560);
  if ( v81 )
  {
    v23 = (volatile signed __int64 *)(v7 + 2688);
  }
  v24 = v73;
  _InterlockedExchangeAdd64(v23, v73);
  v25 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL));
  if ( !*(_BYTE *)(v25 + 15782) )
  {
    goto LABEL_49;
  }
  if ( v16 != 2 )
  {
    if ( v16 == 1
      && _InterlockedIncrement16((volatile signed __int16 *)(*(_QWORD *)(v25 + 16072) + 2 * (v2 >> 18))) == 512
      && _bittest64(&KeFeatureBits, 0x25u) )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 16080), 1, 0);
      v79 = 1;
      goto LABEL_50;
    }
    goto LABEL_49;
  }
  if ( _InterlockedExchangeAdd8((volatile signed __int8 *)((v2 >> 9) + *(_QWORD *)(v25 + 16048)), 1u) != 31 )
  {
LABEL_49:
    v79 = 0;
    goto LABEL_50;
  }
  LOBYTE(v26) = 1;
  v27 = v2 >> 18;
  v28 = v27 & 0x1F;
  v29 = (volatile signed __int32 *)(*(_QWORD *)(v25 + 16064) + 4 * (v27 >> 5));
  if ( v28 + 1 > 0x20 )
  {
    if ( (v27 & 0x1F) == 0 )
    {
      goto LABEL_43;
    }
    v30 = v27 & 0x1F;
    _InterlockedOr(v29++, ((1 << (32 - v30)) - 1) << v28);
    v26 = 1LL - (unsigned int)(32 - v30);
    if ( v26 >= 0x20 )
    {
      v31 = v26 >> 5;
      v26 += -32LL * (v26 >> 5);
      do
      {
        *v29++ = -1;
        --v31;
      }
      while ( v31 );
    }
    if ( v26 )
    {
LABEL_43:
      _InterlockedOr(v29, (1 << v26) - 1);
    }
    v79 = 1;
  }
  else
  {
    _InterlockedOr(v29, 1 << v28);
    v79 = 1;
  }
LABEL_50:
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v24 != 1 )
  {
    v36 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 17216), v24);
    v37 = 0;
    v38 = v24 + v36;
    v71 = v36;
    if ( v24 + v36 < 0xA0 )
    {
      if ( v38 < 0x22 )
      {
LABEL_77:
        v42 = *(_QWORD *)(v7 + 16160);
        if ( v38 > v42 && v36 <= v42 || (v43 = *(_QWORD *)(v7 + 16152), v38 > v43) && v36 <= v43 )
        {
          MiUpdateAvailableEvents((_QWORD *)v7);
        }
        v5 = v69;
        goto LABEL_83;
      }
    }
    else if ( v36 < 0xA0 )
    {
      v37 = 2;
    }
    if ( v36 < 0x22 )
    {
      v37 |= 1u;
    }
    if ( v38 >= 0x420 && v36 < 0x420 )
    {
      v37 |= 4u;
    }
    if ( v37 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 15872), &LockHandle);
      v39 = 3LL;
      v40 = (_KEVENT *)(v7 + 15904);
      v41 = 1;
      do
      {
        if ( (v41 & v37) != 0 )
        {
          KeSetEvent(v40 - 1, 0, 0);
          ++v40->Header.LockNV;
          v39 = v72;
        }
        v41 = __ROL4__(v41, 1);
        v40 = (_KEVENT *)((char *)v40 + 32);
        v72 = --v39;
      }
      while ( v39 );
      KxReleaseQueuedSpinLock(&LockHandle);
      v36 = v71;
    }
    goto LABEL_77;
  }
  v32 = _InterlockedIncrement64((volatile signed __int64 *)(v7 + 17216));
  if ( v32 <= 0x420 )
  {
    switch ( v32 )
    {
      case 0xA0uLL:
        v33 = 15912LL;
LABEL_58:
        v34 = (_KEVENT *)(v7 + v33);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 15872), &LockHandle);
        KeSetEvent(v34, 0, 0);
        ++v34[1].Header.LockNV;
        KxReleaseQueuedSpinLock(&LockHandle);
        break;
      case 0x420uLL:
        v33 = 15944LL;
        goto LABEL_58;
      case 0x22uLL:
        v33 = 15880LL;
        goto LABEL_58;
    }
  }
  v35 = v32 - 1;
  if ( v35 == *(_QWORD *)(v7 + 16152) || v35 == *(_QWORD *)(v7 + 16160) )
  {
    MiUpdateAvailableEvents((_QWORD *)v7);
  }
LABEL_83:
  v70 = v73;
  if ( (v66 & 4) != 0 )
  {
    v17 = *(_QWORD **)(v12 + 23008);
    --*(_DWORD *)(v12 + 23004);
    *(_QWORD *)(v12 + 23008) = 0LL;
  }
  else
  {
    v17 = 0LL;
  }
  if ( (v66 & 2) == 0 )
  {
    v44 = (_DWORD *)(v12 + 23104);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v44, retaddr);
    }
    else
    {
      *v44 = 0;
    }
  }
LABEL_90:
  if ( v17 )
  {
    MiWakeLargePageWaiters(v17);
  }
  if ( v4 )
  {
    if ( v81 == 1
      && (*(_DWORD *)(v7 + 4) & 0x20) == 0
      && !*(_DWORD *)(v7 + 16480)
      && (*(_DWORD *)(v7 + 4) & 0x20) == 0
      && v12 < v12 + 25408 )
    {
      v45 = v12 + 2152;
      v46 = v12 + 25408;
      do
      {
        if ( !*(_BYTE *)(v45 + 21024)
          && (unsigned __int64)(16LL * *(_QWORD *)v45 + (*(_QWORD *)(v45 - 1072) << 9) + (*(_QWORD *)(v45 - 2144) << 18)) >= 0x400
          && (unsigned __int64)(16LL * *(_QWORD *)(v45 - 8)
                              + (*(_QWORD *)(v45 - 1080) << 9)
                              + (*(_QWORD *)(v45 - 2152) << 18)) < 0x100000 )
        {
          v47 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v45 + 21008));
          v48 = *(_QWORD *)(v45 + 21000);
          v49 = v47;
          if ( v48 && !*(_BYTE *)(v45 + 21024) )
          {
            *(_BYTE *)(v45 + 21024) = 1;
            MiWakeZeroingThreads(v48, 0);
          }
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v45 + 21008));
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v49 <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v53 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v49 + 1));
              v54 = (v53 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v53;
              if ( v54 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(v49);
        }
        v45 += 25408LL;
      }
      while ( v45 - 2152 < v46 );
    }
    if ( v79 && (v66 & 1) == 0 && (MiFlags & 0x30) != 0 && (v80 || _bittest64(&KeFeatureBits, 0x25u)) )
    {
      KeSetEvent((PRKEVENT)(v7 + 16112), 0, 0);
    }
    v55 = *(unsigned __int8 *)(a1 + 16);
    if ( (_BYTE)v55 != 17 )
    {
      if ( *(_BYTE *)(a1 + 17) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (v66 & 2) == 0 )
        {
          if ( (_DWORD)KiIrqlFlags )
          {
            v56 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v56 <= 0xFu && (unsigned __int8)v55 <= 0xFu && v56 >= 2u )
            {
              v57 = KeGetCurrentPrcb();
              v58 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v55 + 1));
              v59 = v57->SchedulerAssist;
              v54 = (v58 & v59[5]) == 0;
              v59[5] &= v58;
              if ( v54 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v57);
              }
            }
          }
          __writecr8(v55);
        }
      }
    }
  }
  else
  {
    v60 = *(unsigned __int8 *)(a1 + 16);
    if ( (_BYTE)v60 != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v61 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v61 <= 0xFu && (unsigned __int8)v60 <= 0xFu && v61 >= 2u )
        {
          v62 = KeGetCurrentPrcb();
          v63 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v60 + 1));
          v64 = v62->SchedulerAssist;
          v54 = (v63 & v64[5]) == 0;
          v64[5] &= v63;
          if ( v54 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v62);
          }
        }
      }
      __writecr8(v60);
    }
  }
  return v70;
}
