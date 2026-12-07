/*
 * XREFs of MiZeroPage
 * Callers:
 *     MiZeroLocalPages
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiAbThreadRemoveBoostsSlow
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     MiChangePageHeatImmediate
 *     MiDeleteUltraThreadContext
 *     MiFlushTbList
 *     MiFreeListPageContentsChanged
 *     MiFreeUltraMapping
 *     MiFreeZeroPageSlistSufficient
 *     MiGetPfnChannel
 *     MiHugeRangeFreeToZero
 *     MiInsertLargeTbFlushEntry
 *     MiInsertPageInFreeOrZeroedList
 *     MiLargePageFreeToZero
 *     MiLockHugePfn
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSearchNumaNodeTable
 *     MiSetZeroPageThreadPriority
 *     MiUnlinkFreeOrZeroedPage
 *     MiWritePteShadow
 *     MiZeroEngineMemory
 *     MiZeroPageMakeHot
 *     MmGetSessionIdEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiZeroPage(_BYTE *a1, _QWORD *a2)
{
  __int64 v3; // r12
  __int64 v4; // r8
  __int64 v5; // r13
  __m128i *v6; // rdi
  unsigned int *v7; // r14
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // r15
  struct _KTHREAD *i; // r9
  int v13; // ebx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdx
  unsigned __int8 CurrentIrql; // r15
  __int64 v18; // r8
  unsigned __int64 *v19; // r15
  char v20; // al
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // r15d
  __int64 v27; // rax
  unsigned __int64 v28; // rbx
  unsigned __int64 *v29; // r12
  int v30; // eax
  __int64 v31; // r14
  int v32; // ecx
  __int64 v33; // r8
  ULONG_PTR v34; // rax
  __int16 v35; // di
  __int64 v36; // rax
  __int64 v37; // r14
  __int64 v38; // r15
  BOOL v40; // edx
  unsigned __int64 OldIrql; // rbx
  int v42; // eax
  __int64 *v43; // rcx
  __int64 v44; // rbx
  unsigned __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r10
  _KPROCESS **v48; // rdi
  unsigned int AbEntrySummary; // eax
  unsigned int v50; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v53; // eax
  signed __int32 v54; // ett
  int SessionId; // eax
  LONG *v56; // rbx
  __int64 *v57; // r14
  int v58; // ebx
  int v59; // r14d
  unsigned int v60; // r14d
  _QWORD *v61; // rax
  _QWORD *v62; // r15
  unsigned __int8 v63; // cl
  struct _KPRCB *v64; // r10
  int v65; // eax
  bool v66; // zf
  unsigned __int8 v67; // al
  struct _KPRCB *v68; // r10
  int v69; // eax
  unsigned __int8 v70; // cl
  struct _KPRCB *v71; // r9
  _DWORD *v72; // r8
  int v73; // eax
  struct _KTHREAD *v74; // rcx
  char v75; // [rsp+48h] [rbp-1E8h]
  __int64 v76; // [rsp+50h] [rbp-1E0h]
  int v77; // [rsp+58h] [rbp-1D8h]
  int v78; // [rsp+5Ch] [rbp-1D4h]
  int v79; // [rsp+60h] [rbp-1D0h]
  unsigned __int64 v80; // [rsp+60h] [rbp-1D0h]
  __int64 v81; // [rsp+68h] [rbp-1C8h]
  struct _KTHREAD *v82; // [rsp+68h] [rbp-1C8h]
  unsigned int v83; // [rsp+70h] [rbp-1C0h]
  int v84; // [rsp+74h] [rbp-1BCh]
  unsigned __int8 v85; // [rsp+78h] [rbp-1B8h]
  int v86; // [rsp+80h] [rbp-1B0h]
  _BYTE *v87; // [rsp+88h] [rbp-1A8h]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-1A0h]
  int v90; // [rsp+A0h] [rbp-190h]
  PVOID P; // [rsp+A8h] [rbp-188h]
  unsigned int v92; // [rsp+B0h] [rbp-180h]
  int v93; // [rsp+B4h] [rbp-17Ch]
  unsigned int v94; // [rsp+B8h] [rbp-178h]
  __int64 v95; // [rsp+C0h] [rbp-170h]
  __int64 v96; // [rsp+C8h] [rbp-168h]
  unsigned __int64 v97; // [rsp+D0h] [rbp-160h]
  int v98; // [rsp+D8h] [rbp-158h]
  unsigned __int64 v99; // [rsp+E0h] [rbp-150h]
  int v100[4]; // [rsp+E8h] [rbp-148h] BYREF
  __int64 v101; // [rsp+F8h] [rbp-138h]
  __int64 v102; // [rsp+108h] [rbp-128h]
  struct _KTHREAD *v103; // [rsp+110h] [rbp-120h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp-118h] BYREF
  _QWORD v105[24]; // [rsp+138h] [rbp-F8h] BYREF

  v3 = (__int64)a1;
  v101 = (__int64)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0LL;
  v76 = 0LL;
  v5 = *((_QWORD *)a1 + 25);
  v96 = v5;
  v87 = a1;
  v6 = (__m128i *)*((_QWORD *)a1 + 5);
  v7 = (unsigned int *)(a1 + 64);
  v8 = *((unsigned int *)a1 + 16);
  v83 = v8;
  v9 = (unsigned int)v8;
  v95 = (unsigned int)v8;
  if ( (unsigned int)v8 < 3 )
  {
    v10 = MiLargePageSizes[v8];
    if ( !(_DWORD)v8 )
    {
      v4 = *((_QWORD *)a1 + 43);
      v76 = v4;
      v6 = (__m128i *)(*(_QWORD *)(v4 + 312) + ((unsigned __int64)*((unsigned __int16 *)a1 + 168) << 21));
      a1 = (_BYTE *)v4;
      v87 = (_BYTE *)v4;
      v10 = 512LL;
    }
    if ( (HvlEnlightenments & 0x200000) != 0 && a1[72] )
    {
      MiZeroPageMakeHot(v5, v8, v3, (__int64)a2);
      a1 = v87;
      v9 = v95;
      v4 = v76;
    }
    ++dword_140C130D0[v9];
  }
  else
  {
    v10 = 1LL;
    ++dword_140C130DC;
    v95 = (unsigned int)v8;
  }
  v11 = v4;
  if ( a1 == (_BYTE *)v3 )
  {
    ++dword_140C13100[v9];
  }
  v94 = MiZeroEngineMemory(*(_QWORD **)(v3 + 88), 1, v6, v10 << 12);
  v77 = 1;
  v13 = 1;
  v93 = 1;
  v79 = 0;
  v78 = 0;
  v84 = 0;
  BugCheckParameter2 = 0LL;
  v86 = 0;
  CurrentThread = KeGetCurrentThread();
  v103 = CurrentThread;
  if ( (HvlEnlightenments & 0x8400000) != 0
    && (v83 <= 1 || (HvlEnlightenments & 0x8000000) == 0)
    && !CurrentThread->Priority
    && !v87[68]
    && !v87[71]
    && !v87[70] )
  {
    v84 = 1;
    v86 = MiSetZeroPageThreadPriority(v3, 1);
    --CurrentThread->SpecialApcDisable;
    v47 = (__int64)(a2 + 27);
    v102 = 0LL;
    i = KeGetCurrentThread();
    v82 = i;
    v48 = 0LL;
    _disable();
    AbEntrySummary = i->AbEntrySummary;
    if ( i->AbEntrySummary
      || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v46, (__int64)i),
          v47 = (__int64)(a2 + 27),
          i = v82,
          AbEntrySummary) )
    {
      _BitScanForward(&v50, AbEntrySummary);
      v92 = v50;
      i->AbEntrySummary = AbEntrySummary & ~(1 << v50);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v53 = *SchedulerAssist;
        do
        {
          v54 = v53;
          v53 = _InterlockedCompareExchange(SchedulerAssist, v53 & 0xFFDFFFFF, v53);
        }
        while ( v54 != v53 );
        if ( (v53 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          v47 = (__int64)(a2 + 27);
          i = v82;
        }
      }
      _enable();
      v48 = &i[1].Process + 12 * v92;
      if ( (unsigned __int64)(v47 - qword_140C65AA8) >= 0x8000000000LL )
      {
        SessionId = -1;
      }
      else
      {
        SessionId = MmGetSessionIdEx((__int64)i->ApcState.Process);
        v47 = (__int64)(a2 + 27);
        i = v82;
      }
      *((_DWORD *)v48 + 2) = SessionId;
      *v48 = (_KPROCESS *)(v47 & 0x7FFFFFFFFFFFFFFCLL);
    }
    if ( (_DWORD)v102 )
    {
      KiAbThreadRemoveBoostsSlow((ULONG_PTR)i, v47, v102);
      v47 = (__int64)(a2 + 27);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v47, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)v47, 0, (__int64 *)v48, v47);
    }
    if ( v48 )
    {
      *((_BYTE *)v48 + 18) = 1;
    }
  }
  v81 = 0LL;
  LODWORD(v15) = 0x3FFFFF;
  v98 = 0x3FFFFF;
  P = 0LL;
  v16 = v76;
  if ( v76 )
  {
    v79 = 1;
    if ( *(_BYTE *)(v76 + 68) )
    {
      v15 = *(_QWORD *)(v11 + 176);
      v98 = v15;
      v81 = qword_140C67EB0 + 8 * (v15 & 0x3FFFFF);
      v5 = 0LL;
    }
    else
    {
      v5 = 48LL * *(_QWORD *)(v11 + 176) - 0x220000000000LL;
    }
    v96 = v5;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2[2] + 25408LL * *(unsigned int *)(v76 + 320) + 23024), &LockHandle);
  }
  if ( v5 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v85 = CurrentIrql;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      i = (struct _KTHREAD *)KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        v16 = 4LL;
      }
      else
      {
        v16 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      HIDWORD(i->Header.WaitListHead.Blink) |= v16;
    }
    v100[0] = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(v100);
      }
      while ( *(__int64 *)(v5 + 24) < 0 );
    }
  }
  else
  {
    v85 = MiLockHugePfn(v81);
  }
  v18 = v76;
  v19 = (unsigned __int64 *)v87;
  if ( v76 )
  {
    v77 = 0;
    v13 = 0;
    if ( !v87[70] )
    {
      if ( ++*(_DWORD *)(v76 + 328) != 512 )
      {
        v93 = 0;
        goto LABEL_11;
      }
      v13 = 1;
    }
    v77 = v13;
    v42 = *(_DWORD *)(v76 + 324);
    if ( v42 == 1 )
    {
      v16 = *(_QWORD *)(v76 + 80);
      v43 = *(__int64 **)(v76 + 88);
      if ( *(_QWORD *)(v16 + 8) != v76 + 80 || *v43 != v76 + 80 )
      {
        __fastfail(3u);
      }
      *v43 = v16;
      *(_QWORD *)(v16 + 8) = v43;
      v13 = 1;
      P = (PVOID)v76;
    }
    else
    {
      *(_DWORD *)(v76 + 324) = v42 - 1;
      v77 = v13;
    }
  }
LABEL_11:
  v20 = v87[70];
  v75 = v20;
  if ( v13 )
  {
    if ( v79 )
    {
      v44 = *(_QWORD *)(v3 + 344);
      v45 = *(_QWORD *)(v44 + 312);
      *(_QWORD *)(v44 + 312) = 0LL;
      MiFreeUltraMapping(v45);
      MiDeleteUltraThreadContext(v44 + 184);
    }
    else
    {
      v21 = *v7;
      v90 = *v7;
      v22 = *(_QWORD *)(v3 + 32);
      v99 = v22;
      memset(v105, 0, 0xB8uLL);
      v23 = v22;
      for ( i = (struct _KTHREAD *)0xFFFFF68000000000LL; v23 >= 0xFFFFF68000000000uLL; v23 = (__int64)(v23 << 25) >> 16 )
      {
        if ( v23 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
      }
      v24 = ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v97 = v24;
      if ( v21 <= 1 )
      {
        v18 = 2 - v21;
        do
        {
          v24 = ((v24 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v18;
        }
        while ( v18 );
        v97 = v24;
      }
      if ( (unsigned int)v21 <= 2 )
      {
        v25 = MiPtesToSupportLargePageSizes[v21];
      }
      else
      {
        v25 = 1LL;
      }
      v80 = v25;
      v26 = 0;
      if ( v25 )
      {
        v27 = 0LL;
        while ( 1 )
        {
          v28 = ZeroPte;
          v29 = (unsigned __int64 *)(v24 + 8 * v27);
          if ( MiPteInShadowRange((unsigned __int64)v29) )
          {
            if ( MiPteHasShadow() )
            {
              v30 = 1;
              if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
              {
                v28 = ZeroPte | 0x8000000000000000uLL;
              }
              goto LABEL_23;
            }
            if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
            {
              v30 = 0;
              if ( (ZeroPte & 1) != 0 )
              {
                v28 = ZeroPte | 0x8000000000000000uLL;
              }
              goto LABEL_23;
            }
          }
          v30 = 0;
LABEL_23:
          *v29 = v28;
          if ( v30 )
          {
            MiWritePteShadow((__int64)v29, v28);
          }
          v27 = ++v26;
          v24 = v97;
          if ( v26 >= v80 )
          {
            LODWORD(v15) = v98;
            v5 = v96;
            v3 = v101;
            LODWORD(v21) = v90;
            break;
          }
        }
      }
      if ( (!qword_140C685B8 || v23 < qword_140C685B8 || v23 >= qword_140C685B8 + (BitMapHeader.SizeOfBitMap << 30))
        && (unsigned int)v21 <= 1 )
      {
        LODWORD(v105[1]) = 20;
        v105[3] = 0LL;
        MiInsertLargeTbFlushEntry((__int64)v105, 2 - v21, v99);
        MiFlushTbList((__int64)v105);
      }
      v19 = (unsigned __int64 *)v87;
    }
    v20 = v75;
  }
  v31 = v76;
  if ( v76 && v93 )
  {
    *(_QWORD *)(v3 + 344) = 0LL;
  }
  v32 = v77;
  if ( v77 || P )
  {
    if ( *((_BYTE *)v19 + 73) )
    {
      v56 = &dword_140C67320;
      v57 = &qword_140C67328;
    }
    else
    {
      if ( !*((_BYTE *)v19 + 68) )
      {
        *((_BYTE *)v19 + 69) = 0;
        goto LABEL_37;
      }
      v56 = &dword_140C67330;
      v57 = &qword_140C67338;
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(v56);
    RtlAvlRemoveNode((unsigned __int64 *)v57, v19);
    *((_BYTE *)v19 + 69) = 0;
    ExReleaseSpinLockExclusiveFromDpcLevel(v56);
    v31 = v76;
    v20 = v75;
    v32 = v77;
  }
LABEL_37:
  if ( v20 )
  {
    ++dword_140C130F0[v95];
    ++dword_140C130CC;
    goto LABEL_78;
  }
  v16 = 0x140000000uLL;
  ++dword_140C130E0[v95];
  ++dword_140C130C0;
  if ( !v32 )
  {
LABEL_78:
    v37 = 0LL;
    goto LABEL_48;
  }
  v33 = v5 + 0x220000000000LL;
  if ( v5 )
  {
    v34 = 0xAAAAAAAAAAAAAAABuLL * (v33 >> 4);
    BugCheckParameter2 = v34;
  }
  else
  {
    v34 = 0LL;
  }
  if ( v83 == 3 )
  {
    v35 = 1;
    ++dword_140C130C4;
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_BYTE *)(v5 + 34) &= ~8u;
    v36 = 128LL;
    if ( qword_140C65C00 )
    {
      if ( (qword_140C65C00 & 0x80) != 0 )
      {
        v36 = 144LL;
      }
      else
      {
        v36 = qword_140C65C00 | 0x80;
      }
    }
    *(_QWORD *)(v5 + 16) = v36;
    if ( *((_BYTE *)v19 + 71) )
    {
      v37 = BugCheckParameter2;
      MiFreeListPageContentsChanged(BugCheckParameter2);
      goto LABEL_48;
    }
    if ( !v84 )
    {
      goto LABEL_47;
    }
    v58 = *(unsigned __int8 *)(v5 + 34) >> 6;
    v59 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v33 >> 4)) + 2);
    v60 = ((unsigned int)MiGetPfnChannel(v5) << byte_140C65B4E) | dword_140C65BB8 & BugCheckParameter2 | (v59 << byte_140C65B4D);
    v61 = a2;
    v62 = (_QWORD *)(a2[312] + 88 * (v60 + (unsigned __int64)(unsigned int)(dword_140C65BBC * v58)));
    if ( v58 == 1 )
    {
      if ( !MiFreeZeroPageSlistSufficient((__int64)a2, v60, 0) )
      {
LABEL_47:
        v37 = BugCheckParameter2;
        MiUnlinkFreeOrZeroedPage(BugCheckParameter2, 0LL, 0);
        MiInsertPageInFreeOrZeroedList(BugCheckParameter2, v35);
LABEL_48:
        v38 = v76;
        goto LABEL_49;
      }
      v61 = a2;
    }
    if ( *v62 >= (unsigned __int64)(unsigned int)(4 * *((_DWORD *)v61 + 4128)) )
    {
      v35 = 1025;
      v78 = 1;
    }
    goto LABEL_47;
  }
  v40 = 0;
  if ( v84 )
  {
    v40 = *((_BYTE *)v19 + 71) == 0;
    v78 = v40;
  }
  if ( !v31 || !*(_BYTE *)(v31 + 68) )
  {
    MiLargePageFreeToZero(v34, v83, v40, *((_BYTE *)v19 + 71));
    v37 = BugCheckParameter2;
    goto LABEL_48;
  }
  v38 = v76;
  *(_BYTE *)(v76 + 70) = 1;
  *(_QWORD *)(v76 + 24) = 0LL;
  MiHugeRangeFreeToZero((__int64)a2, v15);
  v37 = BugCheckParameter2;
LABEL_49:
  if ( v5 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v63 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v63 <= 0xFu && v85 <= 0xFu && v63 >= 2u )
      {
        v64 = KeGetCurrentPrcb();
        i = (struct _KTHREAD *)v64->SchedulerAssist;
        v16 = -1LL << (v85 + 1);
        v65 = ~(unsigned __int16)v16;
        v66 = (v65 & HIDWORD(i->Header.WaitListHead.Blink)) == 0;
        v18 = (unsigned int)v65 & HIDWORD(i->Header.WaitListHead.Blink);
        HIDWORD(i->Header.WaitListHead.Blink) = v18;
        if ( v66 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v64);
        }
      }
    }
    __writecr8(v85);
  }
  if ( v38 )
  {
    if ( *(_BYTE *)(v38 + 68) )
    {
      v16 = ((v81 - qword_140C67EB0) >> 3) & 0x1F;
      v18 = qword_140C67EB8 + 4 * ((((v81 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5);
      _InterlockedAnd((volatile signed __int32 *)v18, ~(1 << (((v81 - qword_140C67EB0) >> 3) & 0x1F)));
      if ( (_DWORD)KiIrqlFlags )
      {
        v67 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v67 <= 0xFu && v85 <= 0xFu && v67 >= 2u )
        {
          v68 = KeGetCurrentPrcb();
          i = (struct _KTHREAD *)v68->SchedulerAssist;
          v16 = -1LL << (v85 + 1);
          v69 = ~(unsigned __int16)v16;
          v66 = (v69 & HIDWORD(i->Header.WaitListHead.Blink)) == 0;
          v18 = (unsigned int)v69 & HIDWORD(i->Header.WaitListHead.Blink);
          HIDWORD(i->Header.WaitListHead.Blink) = v18;
          if ( v66 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v68);
          }
        }
      }
      __writecr8(v85);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v16, v18, (__int64)i);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v70 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v70 <= 0xFu && LockHandle.OldIrql <= 0xFu && v70 >= 2u )
      {
        v71 = KeGetCurrentPrcb();
        v72 = v71->SchedulerAssist;
        v73 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v66 = (v73 & v72[5]) == 0;
        v72[5] &= v73;
        if ( v66 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v71);
        }
      }
    }
    __writecr8(OldIrql);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v78 )
  {
    MiChangePageHeatImmediate(v37, v83, 0);
  }
  if ( v84 )
  {
    if ( _InterlockedCompareExchange64(a2 + 27, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(a2 + 27);
    }
    KeAbPostRelease((ULONG_PTR)(a2 + 27));
    v74 = v103;
    v66 = v103->SpecialApcDisable++ == -1;
    if ( v66 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v74->ApcState.ApcListHead[0].Flink != &v74->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    MiSetZeroPageThreadPriority(v3, v86);
  }
  return v94;
}
