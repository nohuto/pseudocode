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
  __int64 v14; // r8
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 i; // ecx
  unsigned int v17; // r9d
  _QWORD *v18; // rdi
  __int64 v19; // rcx
  __int64 *v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  volatile signed __int64 *v24; // rcx
  unsigned __int64 v25; // r11
  __int64 v26; // r8
  unsigned __int64 v27; // r9
  ULONG_PTR v28; // rdi
  ULONG_PTR v29; // r10
  volatile signed __int32 *v30; // r8
  int v31; // edi
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rdi
  __int64 v34; // rax
  _KEVENT *v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned __int64 v39; // rdi
  unsigned __int64 v40; // rax
  int v41; // esi
  unsigned __int64 v42; // r15
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rax
  _KEVENT *v47; // rdi
  int v48; // ebx
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  _DWORD *v51; // rcx
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // r13
  KIRQL v54; // al
  __int64 v55; // rcx
  unsigned __int64 v56; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v60; // eax
  bool v61; // zf
  unsigned __int64 v62; // rbx
  unsigned __int8 v63; // al
  struct _KPRCB *v64; // r9
  int v65; // eax
  _DWORD *v66; // r8
  unsigned __int64 v67; // rdi
  unsigned __int8 v68; // al
  struct _KPRCB *v69; // r9
  int v70; // eax
  _DWORD *v71; // r8
  char v73; // [rsp+40h] [rbp-98h]
  unsigned int v74; // [rsp+44h] [rbp-94h]
  int v75; // [rsp+48h] [rbp-90h] BYREF
  __int64 v76; // [rsp+50h] [rbp-88h]
  unsigned __int64 v77; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v78; // [rsp+60h] [rbp-78h]
  __int64 v79; // [rsp+68h] [rbp-70h]
  unsigned __int64 v80; // [rsp+70h] [rbp-68h]
  __int64 v81; // [rsp+78h] [rbp-60h]
  unsigned __int64 v82; // [rsp+80h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-50h] BYREF
  __int64 retaddr; // [rsp+D8h] [rbp+0h]
  int v86; // [rsp+E8h] [rbp+10h]
  unsigned int v87; // [rsp+F0h] [rbp+18h]
  int v88; // [rsp+F8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 8);
  v2 = *(_QWORD *)a1;
  v3 = *(_DWORD *)(a1 + 12);
  v4 = 1;
  if ( v1 == 5 )
  {
    v1 = 1;
  }
  v77 = 0LL;
  v88 = v1;
  v73 = v3;
  v5 = 48 * v2 - 0x220000000000LL;
  v86 = 0;
  v76 = v5;
  v79 = 3LL;
  v6 = *(_QWORD *)(v5 + 40);
  v74 = *(unsigned __int8 *)(v5 + 34) >> 6;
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
  v87 = v8;
  v9 = MiLargePageSizes[v8];
  v80 = v9;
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
  v13 = v2 / MiLargePageSizes[v87] % (unsigned int)dword_140C65C40[v87];
  v82 = v12 + 1072LL * v87;
  v14 = v74 + 4 * (v11 + 4 * (v88 + (unsigned __int64)(v2 < 0x100000 ? 2 : 0)));
  v78 = v14;
  v81 = *(_QWORD *)(v82 + 8 * v14 + 560) + 24LL * v13;
  if ( (v73 & 2) == 0 )
  {
    v15 = (volatile signed __int32 *)(v12 + 23104);
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v12 + 23104), 0xFFu);
    }
    else
    {
      v75 = 0;
      if ( _interlockedbittestandset(v15, 0x1Fu) )
      {
        v75 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v12 + 23104), 0xFFu);
      }
      for ( i = *v15; (*v15 & 0xBFFFFFFF) != 0x80000000; i = *v15 )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(v15, 0x40000000u);
        }
        KeYieldProcessorEx(&v75);
      }
    }
  }
  v17 = v87;
  if ( *(_QWORD *)(v12 + 23136) && (unsigned int)MiAnyPagesRemovalPending(v2, v87, v14, v87) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v12 + 23104));
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiConvertEntireLargePageToSmall(48 * v2 - 0x220000000000LL, v87, 1, v88, 0LL, &v77, (_QWORD *)(a1 + 24));
    if ( (v73 & 4) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v12 + 23104));
      v18 = *(_QWORD **)(v12 + 23008);
      --*(_DWORD *)(v12 + 23004);
      *(_QWORD *)(v12 + 23008) = 0LL;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v12 + 23104));
    }
    else
    {
      v18 = 0LL;
    }
    v4 = 0;
    goto LABEL_90;
  }
  v19 = v81;
  *(_BYTE *)(v5 + 34) ^= (*(_BYTE *)(v5 + 34) ^ v88) & 7;
  v20 = *(__int64 **)(v19 + 8);
  if ( *v20 != v19 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v5 + 8) = v20;
  *(_QWORD *)v5 = v19;
  *v20 = v5;
  v21 = v78;
  *(_QWORD *)(v19 + 8) = v5;
  ++*(_QWORD *)(v19 + 16);
  v22 = v82;
  ++*(_QWORD *)(v82 + 8 * v21 + 48);
  ++*(_QWORD *)(v22 + 8LL * v88);
  v23 = v88 + (unsigned __int64)(v2 < 0x100000 ? 2 : 0);
  ++*(_QWORD *)(v22 + 8 * v23 + 16);
  v24 = (volatile signed __int64 *)(v7 + 2560);
  if ( v88 )
  {
    v24 = (volatile signed __int64 *)(v7 + 2688);
  }
  v25 = v80;
  _InterlockedExchangeAdd64(v24, v80);
  v26 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL));
  if ( !*(_BYTE *)(v26 + 15782) )
  {
    goto LABEL_49;
  }
  if ( v17 != 2 )
  {
    if ( v17 == 1
      && _InterlockedIncrement16((volatile signed __int16 *)(*(_QWORD *)(v26 + 16072) + 2 * (v2 >> 18))) == 512
      && _bittest64(&KeFeatureBits, 0x25u) )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 16080), 1, 0);
      v86 = 1;
      goto LABEL_50;
    }
    goto LABEL_49;
  }
  if ( _InterlockedExchangeAdd8((volatile signed __int8 *)((v2 >> 9) + *(_QWORD *)(v26 + 16048)), 1u) != 31 )
  {
LABEL_49:
    v86 = 0;
    goto LABEL_50;
  }
  LOBYTE(v27) = 1;
  v28 = v2 >> 18;
  v29 = v28 & 0x1F;
  v30 = (volatile signed __int32 *)(*(_QWORD *)(v26 + 16064) + 4 * (v28 >> 5));
  if ( v29 + 1 > 0x20 )
  {
    if ( (v28 & 0x1F) == 0 )
    {
      goto LABEL_43;
    }
    v31 = v28 & 0x1F;
    _InterlockedOr(v30++, ((1 << (32 - v31)) - 1) << v29);
    v27 = 1LL - (unsigned int)(32 - v31);
    if ( v27 >= 0x20 )
    {
      v32 = v27 >> 5;
      v27 += -32LL * (v27 >> 5);
      do
      {
        *v30++ = -1;
        --v32;
      }
      while ( v32 );
    }
    if ( v27 )
    {
LABEL_43:
      _InterlockedOr(v30, (1 << v27) - 1);
    }
    v86 = 1;
  }
  else
  {
    _InterlockedOr(v30, 1 << v29);
    v86 = 1;
  }
LABEL_50:
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v25 != 1 )
  {
    v40 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 17216), v25);
    v41 = 0;
    v42 = v25 + v40;
    v78 = v40;
    if ( v25 + v40 < 0xA0 )
    {
      if ( v42 < 0x22 )
      {
LABEL_77:
        v49 = *(_QWORD *)(v7 + 16160);
        if ( v42 > v49 && v40 <= v49 || (v50 = *(_QWORD *)(v7 + 16152), v42 > v50) && v40 <= v50 )
        {
          MiUpdateAvailableEvents((_QWORD *)v7);
        }
        v5 = v76;
        goto LABEL_83;
      }
    }
    else if ( v40 < 0xA0 )
    {
      v41 = 2;
    }
    if ( v40 < 0x22 )
    {
      v41 |= 1u;
    }
    if ( v42 >= 0x420 && v40 < 0x420 )
    {
      v41 |= 4u;
    }
    if ( v41 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 15872), &LockHandle);
      v46 = 3LL;
      v47 = (_KEVENT *)(v7 + 15904);
      v48 = 1;
      do
      {
        if ( (v48 & v41) != 0 )
        {
          KeSetEvent(v47 - 1, 0, 0);
          ++v47->Header.LockNV;
          v46 = v79;
        }
        v48 = __ROL4__(v48, 1);
        v47 = (_KEVENT *)((char *)v47 + 32);
        v79 = --v46;
      }
      while ( v46 );
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v43, v44, v45);
      v40 = v78;
    }
    goto LABEL_77;
  }
  v33 = _InterlockedIncrement64((volatile signed __int64 *)(v7 + 17216));
  if ( v33 <= 0x420 )
  {
    switch ( v33 )
    {
      case 0xA0uLL:
        v34 = 15912LL;
LABEL_58:
        v35 = (_KEVENT *)(v7 + v34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 15872), &LockHandle);
        KeSetEvent(v35, 0, 0);
        ++v35[1].Header.LockNV;
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v36, v37, v38);
        break;
      case 0x420uLL:
        v34 = 15944LL;
        goto LABEL_58;
      case 0x22uLL:
        v34 = 15880LL;
        goto LABEL_58;
    }
  }
  v39 = v33 - 1;
  if ( v39 == *(_QWORD *)(v7 + 16152) || v39 == *(_QWORD *)(v7 + 16160) )
  {
    MiUpdateAvailableEvents((_QWORD *)v7);
  }
LABEL_83:
  v77 = v80;
  if ( (v73 & 4) != 0 )
  {
    v18 = *(_QWORD **)(v12 + 23008);
    --*(_DWORD *)(v12 + 23004);
    *(_QWORD *)(v12 + 23008) = 0LL;
  }
  else
  {
    v18 = 0LL;
  }
  if ( (v73 & 2) == 0 )
  {
    v51 = (_DWORD *)(v12 + 23104);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v51, retaddr);
    }
    else
    {
      *v51 = 0;
    }
  }
LABEL_90:
  if ( v18 )
  {
    MiWakeLargePageWaiters(v18);
  }
  if ( v4 )
  {
    if ( v88 == 1
      && (*(_DWORD *)(v7 + 4) & 0x20) == 0
      && !*(_DWORD *)(v7 + 16480)
      && (*(_DWORD *)(v7 + 4) & 0x20) == 0
      && v12 < v12 + 25408 )
    {
      v52 = v12 + 2152;
      v53 = v12 + 25408;
      do
      {
        if ( !*(_BYTE *)(v52 + 21024)
          && (unsigned __int64)(16LL * *(_QWORD *)v52 + (*(_QWORD *)(v52 - 1072) << 9) + (*(_QWORD *)(v52 - 2144) << 18)) >= 0x400
          && (unsigned __int64)(16LL * *(_QWORD *)(v52 - 8)
                              + (*(_QWORD *)(v52 - 1080) << 9)
                              + (*(_QWORD *)(v52 - 2152) << 18)) < 0x100000 )
        {
          v54 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v52 + 21008));
          v55 = *(_QWORD *)(v52 + 21000);
          v56 = v54;
          if ( v55 && !*(_BYTE *)(v52 + 21024) )
          {
            *(_BYTE *)(v52 + 21024) = 1;
            MiWakeZeroingThreads(v55, 0);
          }
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v52 + 21008));
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v56 <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v60 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v56 + 1));
              v61 = (v60 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v60;
              if ( v61 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(v56);
        }
        v52 += 25408LL;
      }
      while ( v52 - 2152 < v53 );
    }
    if ( v86 && (v73 & 1) == 0 && (MiFlags & 0x30) != 0 && (v87 || _bittest64(&KeFeatureBits, 0x25u)) )
    {
      KeSetEvent((PRKEVENT)(v7 + 16112), 0, 0);
    }
    v62 = *(unsigned __int8 *)(a1 + 16);
    if ( (_BYTE)v62 != 17 )
    {
      if ( *(_BYTE *)(a1 + 17) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (v73 & 2) == 0 )
        {
          if ( (_DWORD)KiIrqlFlags )
          {
            v63 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v63 <= 0xFu && (unsigned __int8)v62 <= 0xFu && v63 >= 2u )
            {
              v64 = KeGetCurrentPrcb();
              v65 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v62 + 1));
              v66 = v64->SchedulerAssist;
              v61 = (v65 & v66[5]) == 0;
              v66[5] &= v65;
              if ( v61 )
              {
                KiRemoveSystemWorkPriorityKick(v64);
              }
            }
          }
          __writecr8(v62);
        }
      }
    }
  }
  else
  {
    v67 = *(unsigned __int8 *)(a1 + 16);
    if ( (_BYTE)v67 != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v68 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v68 <= 0xFu && (unsigned __int8)v67 <= 0xFu && v68 >= 2u )
        {
          v69 = KeGetCurrentPrcb();
          v70 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v67 + 1));
          v71 = v69->SchedulerAssist;
          v61 = (v70 & v71[5]) == 0;
          v71[5] &= v70;
          if ( v61 )
          {
            KiRemoveSystemWorkPriorityKick(v69);
          }
        }
      }
      __writecr8(v67);
    }
  }
  return v77;
}
