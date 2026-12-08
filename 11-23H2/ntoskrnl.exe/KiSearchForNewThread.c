/*
 * XREFs of KiSearchForNewThread
 * Callers:
 *     KiIdleSchedule
 *     KiSwapThread
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCommitRescheduleContextEntry
 *     KiCompleteRescheduleContext
 *     KiDowngradeIsolationUnitLockHandle
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiParkCurrentProcessor
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadOnProcessor
 *     KiSearchForNewThreadOnSubNode
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiUpdateVPBackingThreadPriority
 *     KzReleaseAdditionalPrcbLocks
 *     memset
 */

__int64 **__fastcall KiSearchForNewThread(__int64 a1, char a2, __int64 *a3)
{
  __int64 **v3; // r14
  __int64 *v4; // r13
  char v5; // bl
  __int64 v7; // rcx
  __int64 *v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned int v12; // r9d
  unsigned __int8 *v13; // rax
  struct _KPRCB **v14; // r8
  unsigned int v15; // r10d
  unsigned int v16; // edx
  unsigned int v17; // r13d
  _QWORD *v18; // rsi
  __int64 v19; // r9
  struct _KPRCB *v20; // r15
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rdx
  ULONG_PTR NextThread; // rbx
  char v23; // cl
  char v24; // cl
  char v25; // al
  char v26; // dl
  unsigned __int8 v27; // cl
  _QWORD *v28; // r8
  unsigned int v29; // r9d
  _QWORD *v30; // rdx
  _BYTE *v31; // rcx
  __int64 v32; // rdx
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v34; // rdx
  __int64 *v35; // r11
  char v36; // r10
  __int64 v37; // rdx
  unsigned int v38; // r10d
  __int64 *v39; // rcx
  char v40; // si
  char v41; // r14
  unsigned int v42; // ebx
  unsigned __int8 *v43; // rdx
  unsigned __int8 v44; // al
  __int64 v45; // rcx
  unsigned __int64 v46; // rdx
  __int64 *v47; // r10
  char v48; // al
  __int64 v49; // rcx
  unsigned __int64 v50; // r9
  unsigned __int64 *v51; // r8
  int v52; // edx
  __int64 v53; // rdx
  char v54; // r13
  __int64 v55; // r15
  __int64 v56; // r9
  __int64 v57; // rcx
  int v58; // r8d
  unsigned __int64 v59; // rcx
  unsigned int v60; // eax
  int v61; // esi
  unsigned __int64 v62; // rbx
  unsigned __int64 v63; // rax
  __int64 v64; // r8
  __int64 v65; // rdx
  struct _KPRCB **v66; // r8
  __int64 v67; // rdx
  unsigned __int64 v68; // rbx
  unsigned __int64 v69; // rcx
  __int64 v70; // rax
  unsigned int i; // ebx
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rbx
  __int64 v78; // rcx
  int v81; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v82; // [rsp+38h] [rbp-C8h]
  __int64 *v83; // [rsp+40h] [rbp-C0h] BYREF
  struct _KPRCB **v84; // [rsp+48h] [rbp-B8h]
  __int64 v85; // [rsp+50h] [rbp-B0h]
  _QWORD *v86; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v87; // [rsp+60h] [rbp-A0h]
  _BYTE v88[24]; // [rsp+68h] [rbp-98h] BYREF
  int v89; // [rsp+80h] [rbp-80h]
  int v90; // [rsp+84h] [rbp-7Ch]
  int v91; // [rsp+88h] [rbp-78h]
  unsigned __int64 v92; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v93; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v94; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v95[42]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *(__int64 ***)(a1 + 16);
  v83 = a3;
  v4 = a3;
  v86 = 0LL;
  v5 = a2;
  memset(v88, 0, sizeof(v88));
  if ( v3 && v3 != *(__int64 ***)(a1 + 24) )
  {
    v7 = *a3;
    v8 = (__int64 *)(*a3 & 0xFFFFFFFFFFFFFFFEuLL);
    v83 = v8;
    if ( (v7 & 1) != 0 )
    {
      KzReleaseAdditionalPrcbLocks(v8[4363] + 8, *(unsigned __int8 *)v8[4363], (__int64 *)&v83, 1);
      *v4 &= ~1uLL;
    }
    return v3;
  }
  memset(v95, 0, sizeof(v95));
  v9 = *v4;
  v10 = *v4;
  v84 = 0LL;
  v11 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
  v81 = 0;
  v12 = v9 & 1;
  v92 = v11;
  v87 = v12;
  if ( v12 )
  {
    v13 = *(unsigned __int8 **)(v11 + 34904);
    v14 = (struct _KPRCB **)(v13 + 8);
    v84 = (struct _KPRCB **)(v13 + 8);
    v15 = *v13;
    v81 = v15;
    v16 = 0;
    v82 = 0;
    if ( !v15 )
    {
      goto LABEL_36;
    }
  }
  else
  {
    v14 = (struct _KPRCB **)&v92;
    v82 = 0;
    v15 = 1;
    v84 = (struct _KPRCB **)&v92;
    v81 = 1;
  }
  v17 = v82;
  v18 = &v95[6];
  v19 = v15;
  v85 = v15;
  do
  {
    *((_OWORD *)v18 - 2) = 0LL;
    *((_OWORD *)v18 - 1) = 0LL;
    *v18 = 0LL;
    *(v18 - 1) = -1LL;
    *((_BYTE *)v18 + 4) = 63;
    v20 = *v14;
    *(v18 - 4) = *v14;
    SharedReadyQueue = v20->SharedReadyQueue;
    if ( (v20->IdleState & 8) != 0 && (v20->SchedulerSubNode->NonParkedSet & SharedReadyQueue->Affinity) != 0 )
    {
      SharedReadyQueue = 0LL;
    }
    *(v18 - 3) = SharedReadyQueue;
    NextThread = (ULONG_PTR)v20->NextThread;
    *(v18 - 2) = NextThread;
    if ( !NextThread )
    {
      NextThread = (ULONG_PTR)v20->CurrentThread;
      *(v18 - 2) = NextThread;
    }
    if ( v20->NextThread == (_KTHREAD *)NextThread )
    {
      *(_BYTE *)v18 |= 4u;
    }
    else
    {
      v23 = *(_BYTE *)v18;
      if ( v20 == KeGetCurrentPrcb() )
      {
        v24 = v23 | 4;
      }
      else
      {
        v24 = v23 & 0xFB;
      }
      *(_BYTE *)v18 = v24;
    }
    if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0
      && !_interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
    {
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 && *(_DWORD *)(NextThread + 536) == v20->Number )
      {
        if ( *(_BYTE *)(NextThread + 388) == 2
          || *(_BYTE *)(NextThread + 388) == 3
          || *(_BYTE *)(NextThread + 388) == 5
          && (v25 = *(_BYTE *)(NextThread + 112) & 7, v25 != 1)
          && (unsigned __int8)(v25 - 3) > 3u )
        {
          KiUpdateVPBackingThreadPriority(NextThread, (__int64)v20, (__int64)v14, 0);
          v14 = v84;
          v19 = v85;
        }
      }
      *(_QWORD *)(NextThread + 64) = 0LL;
    }
    v26 = ((v20->IdleState & 1) == 0) | *(_BYTE *)v18 & 0xFE;
    *(_BYTE *)v18 = v26;
    v27 = v26 ^ (v26 ^ (v20->PriorityState->AllFields >> 6)) & 2;
    *(_BYTE *)v18 = v27;
    if ( ((v27 >> 1) & 1u) > v17 )
    {
      v17 = (v27 >> 1) & 1;
    }
    ++v14;
    v18 += 5;
    v84 = v14;
    v85 = --v19;
  }
  while ( v19 );
  v11 = v92;
  v15 = v81;
  v12 = v87;
  v5 = a2;
  v82 = v17;
  v16 = v17;
  v4 = v83;
LABEL_36:
  HIDWORD(v95[0]) = v16;
  LODWORD(v95[1]) = v12;
  LOBYTE(v95[0]) = v15;
  if ( v12 )
  {
    BYTE1(v95[0]) = *(_BYTE *)(*(_QWORD *)(v11 + 34904) + 1LL);
  }
  else
  {
    BYTE1(v95[0]) = 0;
  }
  if ( v16 )
  {
    v28 = 0LL;
    v29 = 0;
    if ( v15 )
    {
      v30 = &v95[2];
      while ( v30[2] == *(_QWORD *)(*v30 + 34944LL) )
      {
        ++v29;
        v30 += 5;
        if ( v29 >= v15 )
        {
          goto LABEL_46;
        }
      }
      v28 = v30;
LABEL_46:
      v31 = &v95[6];
      v32 = v15;
      do
      {
        if ( v31 - 32 != (_BYTE *)v28 )
        {
          *((_QWORD *)v31 - 2) = v28[2];
          *v31 = *((_BYTE *)v28 + 32) | 0x20;
        }
        v31 += 40;
        --v32;
      }
      while ( v32 );
    }
  }
  if ( !v5 && !v3 )
  {
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v95, a1);
    KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v34, 0, 1);
    if ( (v36 & 2) != 0 )
    {
      v37 = LOBYTE(v95[0]);
      v38 = 0;
      if ( LOBYTE(v95[0]) )
      {
        do
        {
          v39 = &v95[5 * v38 + 2];
          if ( v39 != v35 )
          {
            KiAdjustRescheduleContextEntryForThreadRemoval(v39, v37, 0, 1);
            v37 = LOBYTE(v95[0]);
          }
          ++v38;
        }
        while ( v38 < (unsigned __int8)v37 );
      }
      HIDWORD(v95[0]) = 0;
    }
  }
  KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v95, (__int64)&v86);
  v40 = 0;
  v41 = 1;
  v42 = 0;
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    v41 = 3;
  }
  if ( LOBYTE(v95[0]) )
  {
    do
    {
      v40 |= KiCommitRescheduleContextEntry((__int64)&v95[5 * v42++ + 2], (struct _KPRCB *)a1, v41, &v86);
    }
    while ( v42 < LOBYTE(v95[0]) );
  }
  if ( LODWORD(v95[1]) == 1 )
  {
    v43 = *(unsigned __int8 **)(v95[2] + 34904LL);
    v44 = v43[1] + 1;
    if ( v44 >= *v43 )
    {
      v44 = 0;
    }
    v43[1] = v44;
  }
  if ( v86 || v40 )
  {
    KiReleasePrcbLocksForIsolationUnit(v4);
    if ( v40 )
    {
      KiCompleteRescheduleContext(v95, a1);
      KiFlushSoftwareInterruptBatch((_KSOFTWARE_INTERRUPT_BATCH *)(a1 + 12760));
    }
    if ( v86 )
    {
      KiReadyDeferredReadyList((struct _KPRCB *)a1, &v86);
    }
    KiAcquirePrcbLocksForIsolationUnit(a1, 0, v4);
    goto LABEL_75;
  }
  v45 = *v4;
  v46 = *v4 & 0xFFFFFFFFFFFFFFFEuLL;
  v93 = v46;
  if ( (v45 & 1) == 0 )
  {
LABEL_75:
    v47 = v83;
    goto LABEL_76;
  }
  KzReleaseAdditionalPrcbLocks(*(_QWORD *)(v46 + 34904) + 8LL, **(unsigned __int8 **)(v46 + 34904), (__int64 *)&v93, 1);
  v47 = v83;
  *v83 &= ~1uLL;
LABEL_76:
  v3 = *(__int64 ***)(a1 + 16);
  if ( v3 && v3 != *(__int64 ***)(a1 + 24) )
  {
    return v3;
  }
  v48 = *(_BYTE *)(a1 + 35);
  if ( (v48 & 1) != 0 )
  {
    __fastfail(0x21u);
  }
  if ( (v48 & 8) != 0 )
  {
    if ( !v3 )
    {
      KiReleasePrcbLocksForIsolationUnit(v47);
    }
    return v3;
  }
  v49 = *v47;
  v50 = *v47 & 0xFFFFFFFFFFFFFFFEuLL;
  v94 = v50;
  if ( (v49 & 1) != 0 )
  {
    v51 = (unsigned __int64 *)(*(_QWORD *)(v50 + 34904) + 8LL);
    v52 = **(unsigned __int8 **)(v50 + 34904);
    if ( !**(_BYTE **)(v50 + 34904) )
    {
      goto LABEL_87;
    }
  }
  else
  {
    v51 = &v94;
    v52 = 1;
  }
  do
  {
    _InterlockedAnd64((volatile signed __int64 *)(v51[--v52] + 48), 0LL);
  }
  while ( v52 );
LABEL_87:
  *v47 = 0LL;
  v53 = *(_QWORD *)(a1 + 192);
  v54 = *(_BYTE *)(a1 + 209);
  v87 = v53;
  v55 = *(_QWORD *)(v53 + 128);
  v56 = *(_QWORD *)(a1 + 34880) ^ *(_QWORD *)(v53 + 152);
  v57 = *(_QWORD *)(a1 + 200) ^ v55;
  v58 = *(unsigned __int16 *)(v53 + 136);
  v81 = v58;
  v85 = v56;
  if ( (KiCacheAwareScheduling & 2) != 0 )
  {
    v55 &= *(_QWORD *)(a1 + 34928);
  }
  v59 = ~*(_QWORD *)(v53 + 16) & v57;
  v60 = v58 << 6;
  v82 = v58 << 6;
  v61 = v58 << 6;
  while ( 1 )
  {
    v84 = (struct _KPRCB **)v59;
    if ( !v59 )
    {
      v61 = v60;
      if ( !v56 )
      {
        break;
      }
    }
    if ( (v56 & v55) != 0 )
    {
      v62 = __ROR8__(v56 & v55, v54);
      while ( 1 )
      {
        _BitScanForward64(&v63, v62);
        v89 = v63;
        v64 = KiProcessorBlock[KiProcessorNumberToIndexMappingTable[v61 + (((_BYTE)v63 + v54) & 0x3F)]];
        v65 = *(_QWORD *)(v64 + 34880);
        v66 = *(struct _KPRCB ***)(v64 + 34888);
        v67 = ~v65;
        v85 = v67 & v56;
        v62 &= __ROR8__(v67, v54);
        v3 = KiSearchForNewThreadOnProcessor(a1, 0LL, v66, v47);
        if ( v3 )
        {
          return v3;
        }
        v56 = v85;
        v47 = v83;
        if ( !v62 )
        {
          v59 = (unsigned __int64)v84;
          v53 = v87;
          v58 = v81;
          break;
        }
      }
    }
    if ( (v59 & v55) != 0 )
    {
      v68 = __ROR8__(v59 & v55, v54);
      while ( 1 )
      {
        _BitScanForward64(&v69, v68);
        v68 ^= 1LL << v69;
        v90 = v69;
        v3 = KiSearchForNewThreadOnProcessor(
               a1,
               (_RTL_RB_TREE *)KiProcessorBlock[KiProcessorNumberToIndexMappingTable[v61 + (((_BYTE)v69 + v54) & 0x3F)]],
               0LL,
               v47);
        if ( v3 )
        {
          return v3;
        }
        v47 = v83;
        if ( !v68 )
        {
          v59 = (unsigned __int64)v84;
          v53 = v87;
          v58 = v81;
          goto LABEL_103;
        }
      }
    }
    v61 = v58 << 6;
LABEL_103:
    v56 = v85;
    v47 = v83;
    v59 &= ~v55;
    v55 = *(_QWORD *)(v53 + 128);
    v60 = v82;
  }
  v70 = *(unsigned __int16 *)(v53 + 138);
  *(_DWORD *)v88 = *(unsigned __int16 *)(v53 + 138);
  memset(&v88[4], 0, 20);
  *(_QWORD *)&v88[8] = KeNodeBlock[v70];
  for ( i = *(_DWORD *)(*(_QWORD *)&v88[8] + 16LL); ; i = *(_DWORD *)(v74 + 16) )
  {
    *(_DWORD *)&v88[16] = i;
    while ( i )
    {
      _BitScanForward((unsigned int *)&v75, i);
      v91 = v75;
      i &= ~(1 << v75);
      *(_DWORD *)&v88[16] = i;
      v76 = *(_QWORD *)(*(_QWORD *)&v88[8] + 8 * v75 + 24);
      if ( !v76 )
      {
        goto LABEL_114;
      }
      if ( v76 != *(_QWORD *)(a1 + 192) )
      {
        v3 = KiSearchForNewThreadOnSubNode(a1, v76, v47);
        if ( v3 )
        {
          return v3;
        }
        v47 = v83;
      }
    }
    v72 = *(_DWORD *)&v88[4] + 1;
    *(_DWORD *)&v88[4] = v72;
    if ( v72 == (unsigned __int16)KeNumberNodes )
    {
      break;
    }
    v73 = *(unsigned int *)(qword_140C65B58
                          + 4LL * (v72 + (unsigned int)(unsigned __int16)KeNumberNodes * *(_DWORD *)v88));
    if ( (_DWORD)v73 == -1 )
    {
      break;
    }
    v74 = KeNodeBlock[v73];
    *(_QWORD *)&v88[16] = 0LL;
    *(_QWORD *)&v88[8] = v74;
  }
LABEL_114:
  v77 = *(_QWORD *)(a1 + 192);
  v78 = *(_QWORD *)(a1 + 200);
  if ( (v78 & *(_QWORD *)(v77 + 80)) != 0 && (v78 & *(_QWORD *)(v77 + 96)) != 0 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v77 + 112));
    KiAcquirePrcbLocksForIsolationUnit(a1, 0, v83);
    v3 = *(__int64 ***)(a1 + 16);
    if ( v3 && v3 != *(__int64 ***)(a1 + 24) )
    {
      KiDowngradeIsolationUnitLockHandle((int *)v83, 0);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v77 + 112));
      return v3;
    }
    KiParkCurrentProcessor(a1, v77, v83, 1);
    v47 = v83;
  }
  v3 = 0LL;
  if ( !a2 )
  {
    v81 = 0;
    *v47 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v81);
      }
      while ( *(_QWORD *)(a1 + 48) );
    }
    return *(__int64 ***)(a1 + 16);
  }
  return v3;
}
