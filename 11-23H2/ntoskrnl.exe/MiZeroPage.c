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
  int v12; // ebx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v14; // rdi
  unsigned __int8 CurrentIrql; // r15
  unsigned __int64 *v16; // r15
  char v17; // al
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r15
  unsigned __int64 i; // r14
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // r15d
  __int64 v24; // rax
  unsigned __int64 v25; // rbx
  unsigned __int64 *v26; // r12
  int v27; // eax
  __int64 v28; // r14
  int v29; // ecx
  __int64 v30; // r8
  ULONG_PTR v31; // rax
  __int16 v32; // di
  __int64 v33; // rax
  __int64 v34; // r14
  __int64 v35; // r15
  _DWORD *v37; // r9
  __int64 v38; // rdx
  BOOL v39; // edx
  unsigned __int64 v40; // r8
  unsigned __int64 OldIrql; // rbx
  int v42; // eax
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  __int64 v45; // rbx
  unsigned __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r10
  struct _KTHREAD *v49; // r9
  _KPROCESS **v50; // rdi
  unsigned int AbEntrySummary; // eax
  unsigned int v52; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v55; // eax
  signed __int32 v56; // ett
  int SessionId; // eax
  LONG *v58; // rbx
  __int64 *v59; // r14
  int v60; // ebx
  int v61; // r14d
  unsigned int v62; // r14d
  _QWORD *v63; // rax
  _QWORD *v64; // r15
  unsigned __int8 v65; // cl
  struct _KPRCB *v66; // r10
  _DWORD *v67; // r9
  int v68; // eax
  bool v69; // zf
  unsigned __int8 v70; // al
  struct _KPRCB *v71; // r10
  _DWORD *v72; // r9
  int v73; // eax
  unsigned __int8 v74; // cl
  struct _KPRCB *v75; // r9
  _DWORD *v76; // r8
  int v77; // eax
  struct _KTHREAD *v78; // rcx
  char v79; // [rsp+48h] [rbp-1E8h]
  __int64 v80; // [rsp+50h] [rbp-1E0h]
  int v81; // [rsp+58h] [rbp-1D8h]
  int v82; // [rsp+5Ch] [rbp-1D4h]
  int v83; // [rsp+60h] [rbp-1D0h]
  unsigned __int64 v84; // [rsp+60h] [rbp-1D0h]
  __int64 v85; // [rsp+68h] [rbp-1C8h]
  struct _KTHREAD *v86; // [rsp+68h] [rbp-1C8h]
  unsigned int v87; // [rsp+70h] [rbp-1C0h]
  int v88; // [rsp+74h] [rbp-1BCh]
  unsigned __int8 v89; // [rsp+78h] [rbp-1B8h]
  int v90; // [rsp+80h] [rbp-1B0h]
  _BYTE *v91; // [rsp+88h] [rbp-1A8h]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-1A0h]
  int v94; // [rsp+A0h] [rbp-190h]
  PVOID P; // [rsp+A8h] [rbp-188h]
  unsigned int v96; // [rsp+B0h] [rbp-180h]
  int v97; // [rsp+B4h] [rbp-17Ch]
  unsigned int v98; // [rsp+B8h] [rbp-178h]
  __int64 v99; // [rsp+C0h] [rbp-170h]
  __int64 v100; // [rsp+C8h] [rbp-168h]
  unsigned __int64 v101; // [rsp+D0h] [rbp-160h]
  int v102; // [rsp+D8h] [rbp-158h]
  unsigned __int64 v103; // [rsp+E0h] [rbp-150h]
  int v104[4]; // [rsp+E8h] [rbp-148h] BYREF
  __int64 v105; // [rsp+F8h] [rbp-138h]
  __int64 v106; // [rsp+108h] [rbp-128h]
  struct _KTHREAD *v107; // [rsp+110h] [rbp-120h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp-118h] BYREF
  _QWORD v109[24]; // [rsp+138h] [rbp-F8h] BYREF

  v3 = (__int64)a1;
  v105 = (__int64)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0LL;
  v80 = 0LL;
  v5 = *((_QWORD *)a1 + 25);
  v100 = v5;
  v91 = a1;
  v6 = (__m128i *)*((_QWORD *)a1 + 5);
  v7 = (unsigned int *)(a1 + 64);
  v8 = *((unsigned int *)a1 + 16);
  v87 = v8;
  v9 = (unsigned int)v8;
  v99 = (unsigned int)v8;
  if ( (unsigned int)v8 < 3 )
  {
    v10 = MiLargePageSizes[v8];
    if ( !(_DWORD)v8 )
    {
      v4 = *((_QWORD *)a1 + 43);
      v80 = v4;
      v6 = (__m128i *)(*(_QWORD *)(v4 + 312) + ((unsigned __int64)*((unsigned __int16 *)a1 + 168) << 21));
      a1 = (_BYTE *)v4;
      v91 = (_BYTE *)v4;
      v10 = 512LL;
    }
    if ( (HvlEnlightenments & 0x200000) != 0 && a1[72] )
    {
      MiZeroPageMakeHot(v5, v8, v3, (__int64)a2);
      a1 = v91;
      v9 = v99;
      v4 = v80;
    }
    ++dword_140C130D0[v9];
  }
  else
  {
    v10 = 1LL;
    ++dword_140C130DC;
    v99 = (unsigned int)v8;
  }
  v11 = v4;
  if ( a1 == (_BYTE *)v3 )
  {
    ++dword_140C13100[v9];
  }
  v98 = MiZeroEngineMemory(*(_QWORD **)(v3 + 88), 1, v6, v10 << 12);
  v81 = 1;
  v12 = 1;
  v97 = 1;
  v83 = 0;
  v82 = 0;
  v88 = 0;
  BugCheckParameter2 = 0LL;
  v90 = 0;
  CurrentThread = KeGetCurrentThread();
  v107 = CurrentThread;
  if ( (HvlEnlightenments & 0x8400000) != 0
    && (v87 <= 1 || (HvlEnlightenments & 0x8000000) == 0)
    && !CurrentThread->Priority
    && !v91[68]
    && !v91[71]
    && !v91[70] )
  {
    v88 = 1;
    v90 = MiSetZeroPageThreadPriority(v3, 1);
    --CurrentThread->SpecialApcDisable;
    v48 = (__int64)(a2 + 27);
    v106 = 0LL;
    v49 = KeGetCurrentThread();
    v86 = v49;
    v50 = 0LL;
    _disable();
    AbEntrySummary = v49->AbEntrySummary;
    if ( v49->AbEntrySummary
      || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v47, (__int64)v49),
          v48 = (__int64)(a2 + 27),
          v49 = v86,
          AbEntrySummary) )
    {
      _BitScanForward(&v52, AbEntrySummary);
      v96 = v52;
      v49->AbEntrySummary = AbEntrySummary & ~(1 << v52);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v55 = *SchedulerAssist;
        do
        {
          v56 = v55;
          v55 = _InterlockedCompareExchange(SchedulerAssist, v55 & 0xFFDFFFFF, v55);
        }
        while ( v56 != v55 );
        if ( (v55 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          v48 = (__int64)(a2 + 27);
          v49 = v86;
        }
      }
      _enable();
      v50 = &v49[1].Process + 12 * v96;
      if ( (unsigned __int64)(v48 - qword_140C65AA8) >= 0x8000000000LL )
      {
        SessionId = -1;
      }
      else
      {
        SessionId = MmGetSessionIdEx((__int64)v49->ApcState.Process);
        v48 = (__int64)(a2 + 27);
        v49 = v86;
      }
      *((_DWORD *)v50 + 2) = SessionId;
      *v50 = (_KPROCESS *)(v48 & 0x7FFFFFFFFFFFFFFCLL);
    }
    if ( (_DWORD)v106 )
    {
      KiAbThreadRemoveBoostsSlow((ULONG_PTR)v49, v48, v106);
      v48 = (__int64)(a2 + 27);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v48, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)v48, 0, (__int64 *)v50, v48);
    }
    if ( v50 )
    {
      *((_BYTE *)v50 + 18) = 1;
    }
  }
  v85 = 0LL;
  LODWORD(v14) = 0x3FFFFF;
  v102 = 0x3FFFFF;
  P = 0LL;
  if ( v80 )
  {
    v83 = 1;
    if ( *(_BYTE *)(v80 + 68) )
    {
      v14 = *(_QWORD *)(v11 + 176);
      v102 = v14;
      v85 = qword_140C67EB0 + 8 * (v14 & 0x3FFFFF);
      v5 = 0LL;
    }
    else
    {
      v5 = 48LL * *(_QWORD *)(v11 + 176) - 0x220000000000LL;
    }
    v100 = v5;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2[2] + 25408LL * *(unsigned int *)(v80 + 320) + 23024), &LockHandle);
  }
  if ( v5 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v89 = CurrentIrql;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      v37 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v38) = 4;
      }
      else
      {
        v38 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      v37[5] |= v38;
    }
    v104[0] = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(v104);
      }
      while ( *(__int64 *)(v5 + 24) < 0 );
    }
  }
  else
  {
    v89 = MiLockHugePfn(v85);
  }
  v16 = (unsigned __int64 *)v91;
  if ( v80 )
  {
    v81 = 0;
    v12 = 0;
    if ( !v91[70] )
    {
      if ( ++*(_DWORD *)(v80 + 328) != 512 )
      {
        v97 = 0;
        goto LABEL_11;
      }
      v12 = 1;
    }
    v81 = v12;
    v42 = *(_DWORD *)(v80 + 324);
    if ( v42 == 1 )
    {
      v43 = *(_QWORD *)(v80 + 80);
      v44 = *(_QWORD **)(v80 + 88);
      if ( *(_QWORD *)(v43 + 8) != v80 + 80 || *v44 != v80 + 80 )
      {
        __fastfail(3u);
      }
      *v44 = v43;
      *(_QWORD *)(v43 + 8) = v44;
      v12 = 1;
      P = (PVOID)v80;
    }
    else
    {
      *(_DWORD *)(v80 + 324) = v42 - 1;
      v81 = v12;
    }
  }
LABEL_11:
  v17 = v91[70];
  v79 = v17;
  if ( v12 )
  {
    if ( v83 )
    {
      v45 = *(_QWORD *)(v3 + 344);
      v46 = *(_QWORD *)(v45 + 312);
      *(_QWORD *)(v45 + 312) = 0LL;
      MiFreeUltraMapping(v46);
      MiDeleteUltraThreadContext(v45 + 184);
    }
    else
    {
      v18 = *v7;
      v94 = *v7;
      v19 = *(_QWORD *)(v3 + 32);
      v103 = v19;
      memset(v109, 0, 0xB8uLL);
      for ( i = v19; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
      {
        if ( i > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
      }
      v21 = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v101 = v21;
      if ( v18 <= 1 )
      {
        v40 = 2 - v18;
        do
        {
          v21 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v40;
        }
        while ( v40 );
        v101 = v21;
      }
      if ( (unsigned int)v18 <= 2 )
      {
        v22 = MiPtesToSupportLargePageSizes[v18];
      }
      else
      {
        v22 = 1LL;
      }
      v84 = v22;
      v23 = 0;
      if ( v22 )
      {
        v24 = 0LL;
        while ( 1 )
        {
          v25 = ZeroPte;
          v26 = (unsigned __int64 *)(v21 + 8 * v24);
          if ( MiPteInShadowRange((unsigned __int64)v26) )
          {
            if ( MiPteHasShadow() )
            {
              v27 = 1;
              if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
              {
                v25 = ZeroPte | 0x8000000000000000uLL;
              }
              goto LABEL_23;
            }
            if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
            {
              v27 = 0;
              if ( (ZeroPte & 1) != 0 )
              {
                v25 = ZeroPte | 0x8000000000000000uLL;
              }
              goto LABEL_23;
            }
          }
          v27 = 0;
LABEL_23:
          *v26 = v25;
          if ( v27 )
          {
            MiWritePteShadow((__int64)v26);
          }
          v24 = ++v23;
          v21 = v101;
          if ( v23 >= v84 )
          {
            LODWORD(v14) = v102;
            v5 = v100;
            v3 = v105;
            LODWORD(v18) = v94;
            break;
          }
        }
      }
      if ( (!qword_140C685B8 || i < qword_140C685B8 || i >= qword_140C685B8 + (BitMapHeader.SizeOfBitMap << 30))
        && (unsigned int)v18 <= 1 )
      {
        LODWORD(v109[1]) = 20;
        v109[3] = 0LL;
        MiInsertLargeTbFlushEntry((__int64)v109, 2 - v18, v103);
        MiFlushTbList((__int64)v109);
      }
      v16 = (unsigned __int64 *)v91;
    }
    v17 = v79;
  }
  v28 = v80;
  if ( v80 && v97 )
  {
    *(_QWORD *)(v3 + 344) = 0LL;
  }
  v29 = v81;
  if ( v81 || P )
  {
    if ( *((_BYTE *)v16 + 73) )
    {
      v58 = &dword_140C67320;
      v59 = &qword_140C67328;
    }
    else
    {
      if ( !*((_BYTE *)v16 + 68) )
      {
        *((_BYTE *)v16 + 69) = 0;
        goto LABEL_37;
      }
      v58 = &dword_140C67330;
      v59 = &qword_140C67338;
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(v58);
    RtlAvlRemoveNode((unsigned __int64 *)v59, v16);
    *((_BYTE *)v16 + 69) = 0;
    ExReleaseSpinLockExclusiveFromDpcLevel(v58);
    v28 = v80;
    v17 = v79;
    v29 = v81;
  }
LABEL_37:
  if ( v17 )
  {
    ++dword_140C130F0[v99];
    ++dword_140C130CC;
    goto LABEL_78;
  }
  ++dword_140C130E0[v99];
  ++dword_140C130C0;
  if ( !v29 )
  {
LABEL_78:
    v34 = 0LL;
    goto LABEL_48;
  }
  v30 = v5 + 0x220000000000LL;
  if ( v5 )
  {
    v31 = 0xAAAAAAAAAAAAAAABuLL * (v30 >> 4);
    BugCheckParameter2 = v31;
  }
  else
  {
    v31 = 0LL;
  }
  if ( v87 == 3 )
  {
    v32 = 1;
    ++dword_140C130C4;
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_BYTE *)(v5 + 34) &= ~8u;
    v33 = 128LL;
    if ( qword_140C65C00 )
    {
      if ( (qword_140C65C00 & 0x80) != 0 )
      {
        v33 = 144LL;
      }
      else
      {
        v33 = qword_140C65C00 | 0x80;
      }
    }
    *(_QWORD *)(v5 + 16) = v33;
    if ( *((_BYTE *)v16 + 71) )
    {
      v34 = BugCheckParameter2;
      MiFreeListPageContentsChanged(BugCheckParameter2);
      goto LABEL_48;
    }
    if ( !v88 )
    {
      goto LABEL_47;
    }
    v60 = *(unsigned __int8 *)(v5 + 34) >> 6;
    v61 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v30 >> 4)) + 2);
    v62 = ((unsigned int)MiGetPfnChannel(v5) << byte_140C65B4E) | dword_140C65BB8 & BugCheckParameter2 | (v61 << byte_140C65B4D);
    v63 = a2;
    v64 = (_QWORD *)(a2[312] + 88 * (v62 + (unsigned __int64)(unsigned int)(dword_140C65BBC * v60)));
    if ( v60 == 1 )
    {
      if ( !MiFreeZeroPageSlistSufficient((__int64)a2, v62, 0) )
      {
LABEL_47:
        v34 = BugCheckParameter2;
        MiUnlinkFreeOrZeroedPage(BugCheckParameter2, 0LL, 0);
        MiInsertPageInFreeOrZeroedList(BugCheckParameter2, v32);
LABEL_48:
        v35 = v80;
        goto LABEL_49;
      }
      v63 = a2;
    }
    if ( *v64 >= (unsigned __int64)(unsigned int)(4 * *((_DWORD *)v63 + 4128)) )
    {
      v32 = 1025;
      v82 = 1;
    }
    goto LABEL_47;
  }
  v39 = 0;
  if ( v88 )
  {
    v39 = *((_BYTE *)v16 + 71) == 0;
    v82 = v39;
  }
  if ( !v28 || !*(_BYTE *)(v28 + 68) )
  {
    MiLargePageFreeToZero(v31, v87, v39, *((_BYTE *)v16 + 71));
    v34 = BugCheckParameter2;
    goto LABEL_48;
  }
  v35 = v80;
  *(_BYTE *)(v80 + 70) = 1;
  *(_QWORD *)(v80 + 24) = 0LL;
  MiHugeRangeFreeToZero((__int64)a2, v14);
  v34 = BugCheckParameter2;
LABEL_49:
  if ( v5 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v65 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v65 <= 0xFu && v89 <= 0xFu && v65 >= 2u )
      {
        v66 = KeGetCurrentPrcb();
        v67 = v66->SchedulerAssist;
        v68 = ~(unsigned __int16)(-1LL << (v89 + 1));
        v69 = (v68 & v67[5]) == 0;
        v67[5] &= v68;
        if ( v69 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v66);
        }
      }
    }
    __writecr8(v89);
  }
  if ( v35 )
  {
    if ( *(_BYTE *)(v35 + 68) )
    {
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140C67EB8 + 4 * ((((v85 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
        ~(1 << (((v85 - qword_140C67EB0) >> 3) & 0x1F)));
      if ( (_DWORD)KiIrqlFlags )
      {
        v70 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v70 <= 0xFu && v89 <= 0xFu && v70 >= 2u )
        {
          v71 = KeGetCurrentPrcb();
          v72 = v71->SchedulerAssist;
          v73 = ~(unsigned __int16)(-1LL << (v89 + 1));
          v69 = (v73 & v72[5]) == 0;
          v72[5] &= v73;
          if ( v69 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v71);
          }
        }
      }
      __writecr8(v89);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v74 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v74 <= 0xFu && LockHandle.OldIrql <= 0xFu && v74 >= 2u )
      {
        v75 = KeGetCurrentPrcb();
        v76 = v75->SchedulerAssist;
        v77 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v69 = (v77 & v76[5]) == 0;
        v76[5] &= v77;
        if ( v69 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v75);
        }
      }
    }
    __writecr8(OldIrql);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v82 )
  {
    MiChangePageHeatImmediate(v34, v87, 0);
  }
  if ( v88 )
  {
    if ( _InterlockedCompareExchange64(a2 + 27, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(a2 + 27);
    }
    KeAbPostRelease((ULONG_PTR)(a2 + 27));
    v78 = v107;
    v69 = v107->SpecialApcDisable++ == -1;
    if ( v69 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v78->ApcState.ApcListHead[0].Flink != &v78->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    MiSetZeroPageThreadPriority(v3, v90);
  }
  return v98;
}
