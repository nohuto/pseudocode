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
  int v23; // r14d
  __int16 v24; // dx
  int v25; // r15d
  __int64 *v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rsi
  int *v29; // r12
  __int64 Next; // rax
  unsigned __int64 OldIrql; // r14
  int v32; // eax
  unsigned __int8 v33; // dl
  _QWORD *v34; // rdx
  __int64 *v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 **v38; // rax
  _DWORD *v39; // r9
  __int64 v40; // r10
  __int64 **v41; // rax
  __int64 *v42; // rax
  bool v43; // zf
  char v44; // si
  unsigned int v45; // ecx
  unsigned int v46; // eax
  unsigned __int64 v47; // rbx
  _QWORD *v48; // rsi
  struct _LIST_ENTRY *v49; // rcx
  __int64 v50; // rax
  char v51; // al
  int v52; // eax
  __int64 v53; // rcx
  unsigned __int8 Lock; // cl
  unsigned __int16 *v55; // r8
  unsigned __int16 *v56; // rcx
  unsigned __int16 *v57; // rdx
  __int64 v58; // r9
  unsigned __int16 **v59; // rax
  __int64 v60; // rax
  unsigned __int64 v61; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v65; // eax
  unsigned __int64 v66; // rax
  __int64 **v67; // rax
  unsigned __int64 v68; // rdi
  unsigned __int8 v69; // al
  struct _KPRCB *v70; // r10
  _DWORD *v71; // r9
  int v72; // eax
  unsigned __int8 v73; // cl
  struct _KPRCB *v74; // r10
  _DWORD *v75; // r9
  int v76; // eax
  int v77; // eax
  unsigned __int8 v78; // cl
  struct _KPRCB *v79; // r9
  _DWORD *v80; // r8
  int v81; // eax
  PRKEVENT v82; // rax
  unsigned __int8 v83; // al
  _DWORD *v84; // r8
  int v85; // eax
  signed __int32 v86[12]; // [rsp+0h] [rbp-100h] BYREF
  int v87; // [rsp+40h] [rbp-C0h]
  char v88; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v89; // [rsp+48h] [rbp-B8h]
  int v90; // [rsp+50h] [rbp-B0h]
  __int16 v91; // [rsp+54h] [rbp-ACh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v93; // [rsp+70h] [rbp-90h] BYREF
  int v94; // [rsp+74h] [rbp-8Ch]
  unsigned int v95; // [rsp+78h] [rbp-88h]
  PRKEVENT Event; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v97; // [rsp+88h] [rbp-78h]
  int v98; // [rsp+90h] [rbp-70h] BYREF
  int v99; // [rsp+94h] [rbp-6Ch]
  __int64 v100; // [rsp+98h] [rbp-68h] BYREF
  __int64 v101; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v102; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v103; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v104; // [rsp+B8h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v105; // [rsp+C0h] [rbp-40h] BYREF
  char *v106; // [rsp+E0h] [rbp-20h]
  __int64 v107; // [rsp+E8h] [rbp-18h]
  __int16 *v108; // [rsp+F0h] [rbp-10h]
  __int64 v109; // [rsp+F8h] [rbp-8h]
  int *v110; // [rsp+100h] [rbp+0h]
  __int64 v111; // [rsp+108h] [rbp+8h]
  __int64 *v112; // [rsp+110h] [rbp+10h]
  __int64 v113; // [rsp+118h] [rbp+18h]
  __int64 *v114; // [rsp+120h] [rbp+20h]
  __int64 v115; // [rsp+128h] [rbp+28h]
  __int64 *v116; // [rsp+130h] [rbp+30h]
  __int64 v117; // [rsp+138h] [rbp+38h]
  __int64 *v118; // [rsp+140h] [rbp+40h]
  __int64 v119; // [rsp+148h] [rbp+48h]
  __int64 *v120; // [rsp+150h] [rbp+50h]
  __int64 v121; // [rsp+158h] [rbp+58h]
  __int64 retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = (PRKEVENT)*((_QWORD *)a1 + 2115);
  v89 = a2;
  v97 = a1;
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
      v61 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v4 + 56);
      *((_BYTE *)v4 + 12) = 1;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v4 + 56);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v61 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v65 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v61 + 1));
          v43 = (v65 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v65;
          if ( v43 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v61);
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
  v90 = v15;
  if ( *(_QWORD *)&qword_140C699A8
    && **(_DWORD **)&qword_140C699A8 > 5u
    && tlgKeywordOn(*(__int64 *)&qword_140C699A8, 1LL) )
  {
    v88 = *(_BYTE *)(a2 + 2);
    v106 = &v88;
    v93 = *(_WORD *)(v18 + 2346);
    v108 = &v93;
    v110 = &v98;
    v101 = *(_QWORD *)(a2 + 80);
    v112 = &v101;
    v102 = *(_QWORD *)(a2 + 72);
    v114 = &v102;
    v103 = *((_QWORD *)v4 + 2152);
    v116 = &v103;
    v104 = *((_QWORD *)v4 + 2200);
    v118 = &v104;
    v100 = *((_QWORD *)v4 + 2228);
    v120 = &v100;
    v107 = v16;
    v109 = 2LL;
    v98 = v15;
    v111 = 4LL;
    v113 = 8LL;
    v115 = 8LL;
    v117 = 8LL;
    v119 = 8LL;
    v121 = 8LL;
    tlgWriteEx_EtwWriteEx(v19, (unsigned __int8 *)&unk_1400388B8, v17, v16, v86[8], v86[10], 0xAu, &v105);
  }
  if ( (v15 & 5) != 0 )
  {
    MiDrainZeroLookasides((__int64)v4, 0LL, 0LL, 0);
    LOBYTE(v2[2].Header.SignalState) = 1;
  }
  v95 = 0;
  v94 = 0;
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
      v55 = v4 + 8464;
      BYTE2(v2[2].Header.SignalState) = 0;
      v56 = (unsigned __int16 *)*((_QWORD *)v4 + 2116);
      if ( v56 != v4 + 8464 )
      {
        do
        {
          v57 = v56;
          v56 = *(unsigned __int16 **)v56;
          if ( (struct _LIST_ENTRY *)*((_QWORD *)v57 + 9) >= v2[2].Header.WaitListHead.Flink )
          {
            v58 = *(_QWORD *)v57;
            v59 = (unsigned __int16 **)*((_QWORD *)v57 + 1);
            if ( *(unsigned __int16 **)(*(_QWORD *)v57 + 8LL) != v57 )
            {
              goto LABEL_102;
            }
            if ( *v59 != v57 )
            {
              goto LABEL_102;
            }
            *v59 = (unsigned __int16 *)v58;
            *(_QWORD *)(v58 + 8) = v59;
            v60 = *(_QWORD *)v55;
            if ( *(unsigned __int16 **)(*(_QWORD *)v55 + 8LL) != v55 )
            {
              goto LABEL_102;
            }
            *(_QWORD *)v57 = v60;
            *((_QWORD *)v57 + 1) = v55;
            *(_QWORD *)(v60 + 8) = v57;
            *(_QWORD *)v55 = v57;
          }
        }
        while ( v56 != v55 );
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
  while ( 2 )
  {
    while ( 2 )
    {
      v23 = 0;
      v99 = v15 & 1;
      if ( (v15 & 1) != 0 )
      {
        v66 = MiOrderTrimList((__int64)v4, *((unsigned __int8 *)MiTrimPassToAge + (*(_BYTE *)v22 & 0x7F)));
        v22 = v89;
        *(_QWORD *)(v89 + 104) = v66;
      }
      v24 = ++LOWORD(v2[97].Header.WaitListHead.Blink);
      *(_QWORD *)(v22 + 88) = *(_QWORD *)(v22 + 80) - *(_QWORD *)(v22 + 96);
      v25 = v15 & 0x20;
      v91 = v24;
      while ( 1 )
      {
        v26 = *v21;
        if ( *v21 == (__int64 *)v21 )
        {
          goto LABEL_63;
        }
        v27 = *v26;
        if ( (__int64 **)v26[1] != v21 || *(__int64 **)(v27 + 8) != v26 )
        {
          goto LABEL_102;
        }
        *v21 = (__int64 *)v27;
        v28 = (__int64)(v26 - 3);
        *(_QWORD *)(v27 + 8) = v21;
        if ( *((_WORD *)v26 + 74) == v24 )
        {
          break;
        }
        *v26 = 0LL;
        *(_WORD *)(v28 + 172) = v24;
        v25 = v15 & 0x20;
        if ( (v15 & 0x20) != 0 && (struct _LIST_ENTRY *)*(_QWORD *)(v28 + 96) < Event[2].Header.WaitListHead.Flink )
        {
          v41 = (__int64 **)v21[1];
          if ( *v41 == (__int64 *)v21 )
          {
            *v26 = (__int64)v21;
            v26[1] = (__int64)v41;
            *v41 = v26;
            v21[1] = v26;
            goto LABEL_64;
          }
LABEL_102:
          __fastfail(3u);
        }
        v29 = (int *)(v28 + 184);
        if ( *(_QWORD *)(v28 + 144) > 1uLL || (*(_BYTE *)v29 & 7) != 0 )
        {
          v87 = *v29;
          BYTE1(v87) = BYTE1(v87) & 0xF9 | 2;
          *(_WORD *)v29 = v87;
          if ( *(_BYTE *)(v22 + 2) == 2
            && (*(_QWORD *)(v28 + 144) <= *(_QWORD *)(v28 + 112)
             || *(_QWORD *)(v28 + 144) - *(_QWORD *)(v28 + 112) < 0x40000uLL) )
          {
            goto LABEL_46;
          }
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr);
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
            v22 = v89;
          }
          LockHandle.LockQueue.Next = 0LL;
          Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
          if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                           (volatile __int64 *)(Next + 8),
                                           (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
          {
            _InterlockedOr(v86, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
LABEL_128:
            v22 = v89;
          }
LABEL_40:
          OldIrql = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v73 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v73 <= 0xFu && LockHandle.OldIrql <= 0xFu && v73 >= 2u )
            {
              v74 = KeGetCurrentPrcb();
              v75 = v74->SchedulerAssist;
              v76 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v43 = (v76 & v75[5]) == 0;
              v75[5] &= v76;
              if ( v43 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v74);
                v22 = v89;
              }
            }
          }
          __writecr8(OldIrql);
          v32 = MiTrimOrAgeWorkingSet((__int64)(v26 - 3), v22, v90);
          v22 = v89;
          v23 = v32;
          if ( v32 )
          {
            *(_BYTE *)(v89 + 4) = 2;
          }
          LockHandle.LockQueue.Lock = &qword_140C69880;
          LockHandle.LockQueue.Next = 0LL;
          v33 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu )
          {
            v39 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v33 == 2 )
            {
              LODWORD(v40) = 4;
            }
            else
            {
              v40 = (-1LL << (v33 + 1)) & 4;
            }
            v39[5] |= v40;
          }
          LockHandle.OldIrql = v33;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&qword_140C69880);
            goto LABEL_85;
          }
          v34 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&qword_140C69880, (__int64)&LockHandle);
          if ( v34 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, v34);
LABEL_85:
            v22 = v89;
          }
LABEL_46:
          if ( v25 && (struct _LIST_ENTRY *)*(_QWORD *)(v28 + 96) >= Event[2].Header.WaitListHead.Flink )
          {
            v35 = (__int64 *)(v28 + 104);
            if ( !*(_QWORD *)(v28 + 104) )
            {
              v87 = *v29;
              v51 = BYTE1(v87) | 6;
              *(_QWORD *)(v28 + 32) = v20;
              BYTE1(v87) = v51;
              v20 = v28 + 32;
              *(_WORD *)v29 = v87;
              goto LABEL_51;
            }
          }
          else
          {
            v35 = (__int64 *)(v28 + 104);
          }
          v87 = *v29;
          BYTE1(v87) &= 0xF9u;
          *(_WORD *)v29 = v87;
          v36 = *(unsigned __int16 *)(v28 + 174);
          v37 = *(_QWORD *)(qword_140C67488 + 8 * v36) + 16928LL;
          v38 = *(__int64 ***)(*(_QWORD *)(qword_140C67488 + 8 * v36) + 16936LL);
          if ( *v38 != (__int64 *)v37 )
          {
            goto LABEL_102;
          }
          *v26 = v37;
          v26[1] = (__int64)v38;
          *v38 = v26;
          *(_QWORD *)(v37 + 8) = v26;
          if ( *v35 )
          {
            KeSignalGate(*v35, 1);
            v22 = v89;
          }
LABEL_51:
          v15 = v90;
          if ( v23 )
          {
            goto LABEL_63;
          }
          v24 = v91;
        }
        else if ( *(_QWORD *)(v28 + 104) )
        {
          v67 = (__int64 **)v21[1];
          if ( *v67 != (__int64 *)v21 )
          {
            goto LABEL_102;
          }
          v15 = v90;
          *v26 = (__int64)v21;
          v26[1] = (__int64)v67;
          *v67 = v26;
          v21[1] = v26;
        }
        else
        {
          v87 = *v29;
          BYTE1(v87) |= 6u;
          *(_WORD *)v29 = v87;
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
          v68 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v69 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v69 <= 0xFu && LockHandle.OldIrql <= 0xFu && v69 >= 2u )
            {
              v70 = KeGetCurrentPrcb();
              v71 = v70->SchedulerAssist;
              v72 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v43 = (v72 & v71[5]) == 0;
              v71[5] &= v72;
              if ( v43 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v70);
              }
            }
          }
          __writecr8(v68);
          KeRetryOutswapProcess((volatile signed __int32 *)(v28 - 1664));
          KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
          v87 = *v29;
          BYTE1(v87) &= 0xF9u;
          *(_WORD *)(v28 + 184) = v87;
          MiReturnWsToExpansionList(v28, 0);
          v22 = v89;
          v24 = v91;
          v15 = v90;
        }
      }
      v42 = *v21;
      if ( (__int64 **)(*v21)[1] != v21 )
      {
        goto LABEL_102;
      }
      v43 = v99 == 0;
      *v26 = (__int64)v42;
      v26[1] = (__int64)v21;
      v42[1] = (__int64)v26;
      *v21 = v26;
      if ( !v43 )
      {
        v4 = v97;
        v77 = MiCheckSystemTrimEndCriteria(v97, v22, &LockHandle);
        v22 = v89;
        if ( !v77 )
        {
          v2 = Event;
          continue;
        }
      }
      break;
    }
    v25 = v15 & 0x20;
LABEL_63:
    if ( v25 )
    {
LABEL_64:
      while ( v20 )
      {
        v52 = *(_DWORD *)(v20 + 152);
        v53 = v20 - 32;
        v20 = *(_QWORD *)v20;
        v87 = v52;
        BYTE1(v87) = BYTE1(v52) & 0xF9;
        *(_WORD *)(v53 + 184) = v87;
        MiReturnWsToExpansionList(v53, 1);
      }
      v22 = v89;
    }
    v44 = v15 | v94;
    v94 |= v15;
    if ( v23 )
    {
      v82 = Event;
      BYTE1(Event[2].Header.SignalState) = 0;
      if ( (v44 & 5) != 0 )
      {
        LOBYTE(v82[2].Header.SignalState) = 0;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
      v47 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v83 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v83 <= 0xFu && LockHandle.OldIrql <= 0xFu && v83 >= 2u )
        {
          v79 = KeGetCurrentPrcb();
          v84 = v79->SchedulerAssist;
          v85 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v43 = (v85 & v84[5]) == 0;
          v84[5] &= v85;
          if ( v43 )
          {
            goto LABEL_152;
          }
        }
      }
    }
    else
    {
      v2 = Event;
      v45 = v15 & 0xFFFFFB9C | v95;
      v95 = v45;
      v46 = (__int64)Event[1].Header.WaitListHead.Blink & 0xFFFFFBFF;
      if ( v45 != v46 )
      {
        v15 = v46 ^ v45;
        v90 = v46 ^ v45;
        if ( (((unsigned __int8)v46 ^ (unsigned __int8)v45) & 5) != 0 )
        {
          LOBYTE(Event[2].Header.SignalState) = 1;
        }
        v4 = v97;
        *(_BYTE *)(v22 + 2) = 6;
        continue;
      }
      BYTE1(Event[2].Header.SignalState) = 0;
      if ( (v44 & 5) != 0 )
      {
        LOBYTE(v2[2].Header.SignalState) = 0;
      }
      if ( LODWORD(v2[1].Header.WaitListHead.Blink) )
      {
        LODWORD(v2[1].Header.WaitListHead.Blink) &= 0x400u;
        KeSetEvent(v2, 0, 0);
      }
      if ( (v44 & 0x43) != 0 )
      {
        v48 = (_QWORD *)v89;
        v2[100].Header.WaitListHead.Blink = *(struct _LIST_ENTRY **)(v89 + 8);
        *(_QWORD *)&v2[101].Header.Lock = v48[2];
        v2[101].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v48[3];
        v2[101].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)v48[4];
        *(_QWORD *)&v2[102].Header.Lock = v48[5];
        v2[102].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v48[6];
        v49 = (struct _LIST_ENTRY *)v48[7];
        v2[102].Header.WaitListHead.Blink = v49;
        v50 = v48[8];
        *(_QWORD *)&v2[103].Header.Lock = v50;
        v2[100].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)((char *)v49 + v50);
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
      v47 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v78 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v78 <= 0xFu && LockHandle.OldIrql <= 0xFu && v78 >= 2u )
        {
          v79 = KeGetCurrentPrcb();
          v80 = v79->SchedulerAssist;
          v81 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v43 = (v81 & v80[5]) == 0;
          v80[5] &= v81;
          if ( v43 )
          {
LABEL_152:
            KiRemoveSystemWorkPriorityKick((__int64)v79);
          }
        }
      }
    }
    break;
  }
  __writecr8(v47);
  MiLogProcessWorkingSetsStop((__int64)v97);
}
