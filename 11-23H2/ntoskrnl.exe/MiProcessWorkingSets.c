/*
 * XREFs of MiProcessWorkingSets
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAcquireInStackQueuedSpinLock
 *     KeRetryOutswapProcess
 *     KeSetEvent
 *     KeSignalGate
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MiCheckSystemTrimEndCriteria
 *     MiComputeAgingPercent
 *     MiComputeSystemTrimCriteria
 *     MiDrainZeroLookasides
 *     MiInitializeWorkingSetManagerParameters
 *     MiLogProcessWorkingSetsStop
 *     MiOrderTrimList
 *     MiReturnWsToExpansionList
 *     MiTrimOrAgeWorkingSet
 */

void __fastcall MiProcessWorkingSets(unsigned __int16 *a1, __int64 a2)
{
  PRKEVENT v2; // rdi
  unsigned __int16 *v4; // r15
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __m128i v7; // xmm1
  __m128i v8; // xmm2
  __m128i v9; // xmm0
  __int64 v10; // rcx
  __m128i v11; // xmm0
  __m128i v12; // xmm1
  _QWORD *v13; // r9
  __int64 v14; // rax
  int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // rbx
  __int64 **v21; // r13
  __int64 v22; // r11
  __int64 v23; // r9
  int v24; // r14d
  __int64 v25; // r8
  __int64 v26; // rdx
  int v27; // r15d
  __int64 *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rsi
  int *v31; // r12
  __int64 Next; // rax
  unsigned __int64 OldIrql; // r14
  int v34; // eax
  unsigned __int8 v35; // dl
  __int64 v36; // rcx
  __int64 **v37; // rax
  _DWORD *v38; // r9
  __int64 v39; // r10
  __int64 **v40; // rax
  __int64 *v41; // rax
  bool v42; // zf
  char v43; // si
  unsigned int v44; // ecx
  unsigned int v45; // eax
  unsigned __int64 v46; // rbx
  _QWORD *v47; // rsi
  struct _LIST_ENTRY *v48; // rcx
  __int64 v49; // rax
  char v50; // al
  int v51; // eax
  __int64 v52; // rcx
  unsigned __int8 Lock; // cl
  unsigned __int16 *v54; // r8
  unsigned __int16 *v55; // rcx
  unsigned __int16 *v56; // rdx
  __int64 v57; // r9
  unsigned __int16 **v58; // rax
  __int64 v59; // rax
  unsigned __int64 v60; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v64; // eax
  unsigned __int64 v65; // rax
  __int64 **v66; // rax
  unsigned __int64 v67; // rdi
  unsigned __int8 v68; // al
  struct _KPRCB *v69; // r10
  _DWORD *v70; // r9
  int v71; // eax
  unsigned __int8 v72; // cl
  struct _KPRCB *v73; // r10
  _DWORD *v74; // r9
  int v75; // eax
  int v76; // eax
  unsigned __int8 v77; // cl
  struct _KPRCB *v78; // r9
  _DWORD *v79; // r8
  int v80; // eax
  PRKEVENT v81; // rax
  unsigned __int8 v82; // al
  _DWORD *v83; // r8
  int v84; // eax
  signed __int32 v85[12]; // [rsp+0h] [rbp-100h] BYREF
  int v86; // [rsp+40h] [rbp-C0h]
  char v87; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v88; // [rsp+48h] [rbp-B8h]
  int v89; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v90; // [rsp+54h] [rbp-ACh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v92; // [rsp+70h] [rbp-90h] BYREF
  int v93; // [rsp+74h] [rbp-8Ch]
  unsigned int v94; // [rsp+78h] [rbp-88h]
  PRKEVENT Event; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v96; // [rsp+88h] [rbp-78h]
  int v97; // [rsp+90h] [rbp-70h] BYREF
  int v98; // [rsp+94h] [rbp-6Ch]
  __int64 v99; // [rsp+98h] [rbp-68h] BYREF
  __int64 v100; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v101; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v102; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v103; // [rsp+B8h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v104; // [rsp+C0h] [rbp-40h] BYREF
  char *v105; // [rsp+E0h] [rbp-20h]
  __int64 v106; // [rsp+E8h] [rbp-18h]
  __int16 *v107; // [rsp+F0h] [rbp-10h]
  __int64 v108; // [rsp+F8h] [rbp-8h]
  int *v109; // [rsp+100h] [rbp+0h]
  __int64 v110; // [rsp+108h] [rbp+8h]
  __int64 *v111; // [rsp+110h] [rbp+10h]
  __int64 v112; // [rsp+118h] [rbp+18h]
  __int64 *v113; // [rsp+120h] [rbp+20h]
  __int64 v114; // [rsp+128h] [rbp+28h]
  __int64 *v115; // [rsp+130h] [rbp+30h]
  __int64 v116; // [rsp+138h] [rbp+38h]
  __int64 *v117; // [rsp+140h] [rbp+40h]
  __int64 v118; // [rsp+148h] [rbp+48h]
  __int64 *v119; // [rsp+150h] [rbp+50h]
  __int64 v120; // [rsp+158h] [rbp+58h]
  __int64 retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = (PRKEVENT)*((_QWORD *)a1 + 2115);
  v88 = a2;
  v96 = a1;
  Event = v2;
  v4 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 == MiSystemPartition )
  {
    v5 = 0LL;
    v6 = 0LL;
    if ( KeNumberNodes )
    {
      if ( (unsigned __int16)KeNumberNodes < 4u )
      {
        goto LABEL_7;
      }
      v7 = 0LL;
      v8 = 0LL;
      do
      {
        v9 = _mm_loadu_si128((const __m128i *)((char *)&xmmword_140C67490 + 8 * v6));
        v10 = (unsigned int)(v6 + 2);
        v6 = (unsigned int)(v6 + 4);
        v7 = _mm_add_epi64(v7, v9);
        v11 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)((char *)&xmmword_140C67490 + 8 * v10)), v8);
        v8 = v11;
      }
      while ( (unsigned int)v6 < (KeNumberNodes & 0xFFFCu) );
      v12 = _mm_add_epi64(v7, v11);
      v5 = _mm_add_epi64(v12, _mm_srli_si128(v12, 8)).m128i_u64[0];
      if ( (unsigned int)v6 < (unsigned __int16)KeNumberNodes )
      {
LABEL_7:
        v13 = (_QWORD *)&xmmword_140C67490 + v6;
        v14 = (unsigned __int16)KeNumberNodes - (unsigned int)v6;
        do
        {
          v5 += *v13++;
          --v14;
        }
        while ( v14 );
      }
    }
    if ( *((_QWORD *)v4 + 2130) <= v5 )
    {
      v2[110].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)-1LL;
    }
    else if ( v2[110].Header.WaitListHead.Flink != (struct _LIST_ENTRY *)v5 )
    {
      v2[110].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v5;
      v60 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v4 + 56);
      *((_BYTE *)v4 + 12) = 1;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v4 + 56);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v60 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v64 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v60 + 1));
          v42 = (v64 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v64;
          if ( v42 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v60);
      v2 = Event;
    }
  }
  if ( *((_BYTE *)v4 + 12) )
  {
    MiInitializeWorkingSetManagerParameters((__int64)v4);
  }
  if ( (*((_DWORD *)v4 + 1) & 0x10) != 0 )
  {
    return;
  }
  MiComputeAgingPercent(v4);
  v15 = MiComputeSystemTrimCriteria(v4, a2);
  v89 = v15;
  if ( *(_QWORD *)&qword_140C699A8
    && **(_DWORD **)&qword_140C699A8 > 5u
    && tlgKeywordOn(*(__int64 *)&qword_140C699A8, 1LL) )
  {
    v87 = *(_BYTE *)(a2 + 2);
    v105 = &v87;
    v92 = *(_WORD *)(v18 + 2346);
    v107 = &v92;
    v109 = &v97;
    v100 = *(_QWORD *)(a2 + 80);
    v111 = &v100;
    v101 = *(_QWORD *)(a2 + 72);
    v113 = &v101;
    v102 = *((_QWORD *)v4 + 2152);
    v115 = &v102;
    v103 = *((_QWORD *)v4 + 2200);
    v117 = &v103;
    v99 = *((_QWORD *)v4 + 2228);
    v119 = &v99;
    v106 = v16;
    v108 = 2LL;
    v97 = v15;
    v110 = 4LL;
    v112 = 8LL;
    v114 = 8LL;
    v116 = 8LL;
    v118 = 8LL;
    v120 = 8LL;
    tlgWriteEx_EtwWriteEx(v19, (unsigned __int8 *)&unk_1400388B8, v17, v16, v85[8], v85[10], 0xAu, &v104);
  }
  if ( (v15 & 5) != 0 )
  {
    MiDrainZeroLookasides((__int64)v4, 0LL, 0LL, 0);
    LOBYTE(v2[2].Header.SignalState) = 1;
  }
  v94 = 0;
  v93 = 0;
  if ( (v15 & 2) != 0 )
  {
    ++HIDWORD(v2[3].Header.WaitListHead.Flink);
  }
  v20 = 0LL;
  if ( (v15 & 0x20) != 0 )
  {
    if ( WORD1(v2[97].Header.WaitListHead.Blink) > 0xAu )
    {
      WORD1(v2[97].Header.WaitListHead.Blink) = 10;
    }
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    if ( BYTE2(v2[2].Header.SignalState) )
    {
      v54 = v4 + 8464;
      BYTE2(v2[2].Header.SignalState) = 0;
      v55 = (unsigned __int16 *)*((_QWORD *)v4 + 2116);
      if ( v55 != v4 + 8464 )
      {
        do
        {
          v56 = v55;
          v55 = *(unsigned __int16 **)v55;
          if ( (struct _LIST_ENTRY *)*((_QWORD *)v56 + 9) >= v2[2].Header.WaitListHead.Flink )
          {
            v57 = *(_QWORD *)v56;
            v58 = (unsigned __int16 **)*((_QWORD *)v56 + 1);
            if ( *(unsigned __int16 **)(*(_QWORD *)v56 + 8LL) != v56 )
            {
              goto LABEL_102;
            }
            if ( *v58 != v56 )
            {
              goto LABEL_102;
            }
            *v58 = (unsigned __int16 *)v57;
            *(_QWORD *)(v57 + 8) = v58;
            v59 = *(_QWORD *)v54;
            if ( *(unsigned __int16 **)(*(_QWORD *)v54 + 8LL) != v54 )
            {
              goto LABEL_102;
            }
            *(_QWORD *)v56 = v59;
            *((_QWORD *)v56 + 1) = v54;
            *(_QWORD *)(v59 + 8) = v56;
            *(_QWORD *)v54 = v56;
          }
        }
        while ( v55 != v54 );
      }
    }
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  }
  BYTE1(v2[2].Header.SignalState) = 1;
  v21 = (__int64 **)(v4 + 8464);
  v22 = a2;
  v23 = 0LL;
  while ( 2 )
  {
    while ( 2 )
    {
      v24 = 0;
      v25 = v15 & 1;
      v98 = v15 & 1;
      if ( (v15 & 1) != 0 )
      {
        v65 = MiOrderTrimList((__int64)v4, *((unsigned __int8 *)MiTrimPassToAge + (*(_BYTE *)v22 & 0x7F)));
        v22 = v88;
        v23 = 0LL;
        *(_QWORD *)(v88 + 104) = v65;
      }
      v26 = (unsigned __int16)++LOWORD(v2[97].Header.WaitListHead.Blink);
      *(_QWORD *)(v22 + 88) = *(_QWORD *)(v22 + 80) - *(_QWORD *)(v22 + 96);
      v27 = v15 & 0x20;
      v90 = v26;
      while ( 1 )
      {
        v28 = *v21;
        if ( *v21 == (__int64 *)v21 )
        {
          goto LABEL_63;
        }
        v29 = *v28;
        if ( (__int64 **)v28[1] != v21 || *(__int64 **)(v29 + 8) != v28 )
        {
          goto LABEL_102;
        }
        *v21 = (__int64 *)v29;
        v30 = (__int64)(v28 - 3);
        *(_QWORD *)(v29 + 8) = v21;
        if ( *((_WORD *)v28 + 74) == (_WORD)v26 )
        {
          break;
        }
        *v28 = 0LL;
        *(_WORD *)(v30 + 172) = v26;
        v27 = v15 & 0x20;
        if ( (v15 & 0x20) != 0 && (struct _LIST_ENTRY *)*(_QWORD *)(v30 + 96) < Event[2].Header.WaitListHead.Flink )
        {
          v40 = (__int64 **)v21[1];
          if ( *v40 == (__int64 *)v21 )
          {
            *v28 = (__int64)v21;
            v28[1] = (__int64)v40;
            *v40 = v28;
            v21[1] = v28;
            goto LABEL_64;
          }
LABEL_102:
          __fastfail(3u);
        }
        v31 = (int *)(v30 + 184);
        if ( *(_QWORD *)(v30 + 144) > 1uLL || (*(_BYTE *)v31 & 7) != 0 )
        {
          v86 = *v31;
          BYTE1(v86) = BYTE1(v86) & 0xF9 | 2;
          *(_WORD *)v31 = v86;
          if ( *(_BYTE *)(v22 + 2) == 2
            && (*(_QWORD *)(v30 + 144) <= *(_QWORD *)(v30 + 112)
             || *(_QWORD *)(v30 + 144) - *(_QWORD *)(v30 + 112) < 0x40000uLL) )
          {
            goto LABEL_46;
          }
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr, v25, 0LL);
            goto LABEL_128;
          }
          _m_prefetchw(&LockHandle);
          Next = (__int64)LockHandle.LockQueue.Next;
          if ( !LockHandle.LockQueue.Next )
          {
            if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                          0LL,
                                          (signed __int64)&LockHandle) == &LockHandle )
            {
              goto LABEL_40;
            }
            Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
            v22 = v88;
          }
          LockHandle.LockQueue.Next = 0LL;
          Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
          if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                           (volatile __int64 *)(Next + 8),
                                           (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
          {
            _InterlockedOr(v85, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
LABEL_128:
            v22 = v88;
          }
LABEL_40:
          OldIrql = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v72 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v72 <= 0xFu && LockHandle.OldIrql <= 0xFu && v72 >= 2u )
            {
              v73 = KeGetCurrentPrcb();
              v74 = v73->SchedulerAssist;
              v75 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v42 = (v75 & v74[5]) == 0;
              v74[5] &= v75;
              if ( v42 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v73);
                v22 = v88;
              }
            }
          }
          __writecr8(OldIrql);
          v34 = MiTrimOrAgeWorkingSet((__int64)(v28 - 3), v22, v89);
          v22 = v88;
          v24 = v34;
          if ( v34 )
          {
            *(_BYTE *)(v88 + 4) = 2;
          }
          v23 = 0LL;
          LockHandle.LockQueue.Lock = &qword_140C69880;
          LockHandle.LockQueue.Next = 0LL;
          v35 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu )
          {
            v38 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v35 == 2 )
            {
              LODWORD(v39) = 4;
            }
            else
            {
              v39 = (-1LL << (v35 + 1)) & 4;
            }
            v38[5] |= v39;
            v23 = 0LL;
          }
          LockHandle.OldIrql = v35;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&qword_140C69880);
            goto LABEL_85;
          }
          v26 = _InterlockedExchange64((volatile __int64 *)&qword_140C69880, (__int64)&LockHandle);
          if ( v26 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, (_QWORD *)v26);
LABEL_85:
            v22 = v88;
            v23 = 0LL;
          }
LABEL_46:
          if ( v27 && (struct _LIST_ENTRY *)*(_QWORD *)(v30 + 96) >= Event[2].Header.WaitListHead.Flink )
          {
            v25 = v30 + 104;
            if ( !*(_QWORD *)(v30 + 104) )
            {
              v86 = *v31;
              v50 = BYTE1(v86) | 6;
              *(_QWORD *)(v30 + 32) = v20;
              BYTE1(v86) = v50;
              v20 = v30 + 32;
              *(_WORD *)v31 = v86;
              goto LABEL_51;
            }
          }
          else
          {
            v25 = v30 + 104;
          }
          v86 = *v31;
          BYTE1(v86) &= 0xF9u;
          *(_WORD *)v31 = v86;
          v36 = *(unsigned __int16 *)(v30 + 174);
          v26 = *(_QWORD *)(qword_140C67488 + 8 * v36) + 16928LL;
          v37 = *(__int64 ***)(*(_QWORD *)(qword_140C67488 + 8 * v36) + 16936LL);
          if ( *v37 != (__int64 *)v26 )
          {
            goto LABEL_102;
          }
          *v28 = v26;
          v28[1] = (__int64)v37;
          *v37 = v28;
          *(_QWORD *)(v26 + 8) = v28;
          if ( *(_QWORD *)v25 )
          {
            KeSignalGate(*(_QWORD *)v25, 1);
            v22 = v88;
            v23 = 0LL;
          }
LABEL_51:
          v15 = v89;
          if ( v24 )
          {
            goto LABEL_63;
          }
          v26 = v90;
        }
        else if ( *(_QWORD *)(v30 + 104) )
        {
          v66 = (__int64 **)v21[1];
          if ( *v66 != (__int64 *)v21 )
          {
            goto LABEL_102;
          }
          v15 = v89;
          *v28 = (__int64)v21;
          v28[1] = (__int64)v66;
          *v66 = v28;
          v21[1] = v28;
        }
        else
        {
          v86 = *v31;
          BYTE1(v86) |= 6u;
          *(_WORD *)v31 = v86;
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v26, v25, 0LL);
          v67 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v68 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v68 <= 0xFu && LockHandle.OldIrql <= 0xFu && v68 >= 2u )
            {
              v69 = KeGetCurrentPrcb();
              v70 = v69->SchedulerAssist;
              v71 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v42 = (v71 & v70[5]) == 0;
              v70[5] &= v71;
              if ( v42 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v69);
              }
            }
          }
          __writecr8(v67);
          KeRetryOutswapProcess((volatile signed __int32 *)(v30 - 1664));
          KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
          v86 = *v31;
          BYTE1(v86) &= 0xF9u;
          *(_WORD *)(v30 + 184) = v86;
          MiReturnWsToExpansionList(v30, 0);
          v22 = v88;
          v23 = 0LL;
          v26 = v90;
          v15 = v89;
        }
      }
      v41 = *v21;
      if ( (__int64 **)(*v21)[1] != v21 )
      {
        goto LABEL_102;
      }
      v42 = v98 == 0;
      *v28 = (__int64)v41;
      v28[1] = (__int64)v21;
      v41[1] = (__int64)v28;
      *v21 = v28;
      if ( !v42 )
      {
        v4 = v96;
        v76 = MiCheckSystemTrimEndCriteria(v96, v22, &LockHandle);
        v22 = v88;
        v23 = 0LL;
        if ( !v76 )
        {
          v2 = Event;
          continue;
        }
      }
      break;
    }
    v27 = v15 & 0x20;
LABEL_63:
    if ( v27 )
    {
LABEL_64:
      while ( v20 )
      {
        v51 = *(_DWORD *)(v20 + 152);
        v52 = v20 - 32;
        v20 = *(_QWORD *)v20;
        v86 = v51;
        BYTE1(v86) = BYTE1(v51) & 0xF9;
        *(_WORD *)(v52 + 184) = v86;
        MiReturnWsToExpansionList(v52, 1);
      }
      v22 = v88;
      v23 = 0LL;
    }
    v43 = v15 | v93;
    v93 |= v15;
    if ( v24 )
    {
      v81 = Event;
      BYTE1(Event[2].Header.SignalState) = 0;
      if ( (v43 & 5) != 0 )
      {
        LOBYTE(v81[2].Header.SignalState) = 0;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v26, v25, 0LL);
      v46 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v82 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v82 <= 0xFu && LockHandle.OldIrql <= 0xFu && v82 >= 2u )
        {
          v78 = KeGetCurrentPrcb();
          v83 = v78->SchedulerAssist;
          v84 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v42 = (v84 & v83[5]) == 0;
          v83[5] &= v84;
          if ( v42 )
          {
            goto LABEL_152;
          }
        }
      }
    }
    else
    {
      v2 = Event;
      v44 = v15 & 0xFFFFFB9C | v94;
      v94 = v44;
      v45 = (__int64)Event[1].Header.WaitListHead.Blink & 0xFFFFFBFF;
      if ( v44 != v45 )
      {
        v15 = v45 ^ v44;
        v89 = v45 ^ v44;
        if ( (((unsigned __int8)v45 ^ (unsigned __int8)v44) & 5) != 0 )
        {
          LOBYTE(Event[2].Header.SignalState) = 1;
        }
        v4 = v96;
        *(_BYTE *)(v22 + 2) = 6;
        continue;
      }
      BYTE1(Event[2].Header.SignalState) = 0;
      if ( (v43 & 5) != 0 )
      {
        LOBYTE(v2[2].Header.SignalState) = 0;
      }
      if ( LODWORD(v2[1].Header.WaitListHead.Blink) )
      {
        LODWORD(v2[1].Header.WaitListHead.Blink) &= 0x400u;
        KeSetEvent(v2, 0, 0);
      }
      if ( (v43 & 0x43) != 0 )
      {
        v47 = (_QWORD *)v88;
        v2[100].Header.WaitListHead.Blink = *(struct _LIST_ENTRY **)(v88 + 8);
        *(_QWORD *)&v2[101].Header.Lock = v47[2];
        v2[101].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v47[3];
        v2[101].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)v47[4];
        *(_QWORD *)&v2[102].Header.Lock = v47[5];
        v2[102].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v47[6];
        v48 = (struct _LIST_ENTRY *)v47[7];
        v2[102].Header.WaitListHead.Blink = v48;
        v49 = v47[8];
        *(_QWORD *)&v2[103].Header.Lock = v49;
        v2[100].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)((char *)v48 + v49);
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v26, v25, v23);
      v46 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v77 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v77 <= 0xFu && LockHandle.OldIrql <= 0xFu && v77 >= 2u )
        {
          v78 = KeGetCurrentPrcb();
          v79 = v78->SchedulerAssist;
          v80 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v42 = (v80 & v79[5]) == 0;
          v79[5] &= v80;
          if ( v42 )
          {
LABEL_152:
            KiRemoveSystemWorkPriorityKick((__int64)v78);
          }
        }
      }
    }
    break;
  }
  __writecr8(v46);
  MiLogProcessWorkingSetsStop((__int64)v96);
}
