/*
 * XREFs of KiNormalPriorityReadyScan
 * Callers:
 *     KiRetireDpcList
 * Callees:
 *     EtwTraceAntiStarvationBoost
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredReadyList
 *     KiReadGuestSchedulerAssistPriority
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveThreadFromReadyQueue
 *     KiRemoveThreadFromSharedReadyQueue
 *     KiSetPriorityBoost
 *     KiShouldScanSharedReadyQueue
 */

__int64 __fastcall KiNormalPriorityReadyScan(__int64 a1)
{
  struct _KPRCB *v1; // r13
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rbx
  int v5; // edx
  char v6; // cl
  int v7; // edi
  int v8; // r8d
  unsigned int v9; // r9d
  char v10; // cl
  int v11; // edx
  unsigned int v12; // edi
  unsigned int v13; // eax
  unsigned __int8 v14; // r13
  _QWORD **v15; // r12
  _QWORD *v16; // r15
  __int64 v17; // rsi
  bool v18; // cl
  bool v19; // zf
  int v20; // r14d
  char v21; // r12
  _QWORD *v22; // r15
  char v23; // al
  int v24; // ebx
  __int64 v26; // rdi
  _QWORD *v27; // r14
  unsigned __int64 v28; // rcx
  int v29; // esi
  char v30; // di
  int GuestSchedulerAssistPriority; // eax
  _LIST_ENTRY *DispatcherReadyListHead; // rdx
  unsigned int NormalPriorityQueueIndex; // ecx
  unsigned int v34; // r11d
  unsigned int v35; // ebx
  unsigned int v36; // eax
  int v37; // ebx
  int v38; // r14d
  _LIST_ENTRY *v39; // r12
  _LIST_ENTRY *Flink; // r15
  struct _LIST_ENTRY **p_Blink; // rdi
  __int64 v42; // rdx
  bool v43; // cl
  int v44; // eax
  int v45; // esi
  int v46; // esi
  char v47; // r12
  _QWORD *v48; // rdi
  __int64 v49; // rbx
  _QWORD *v50; // rsi
  unsigned __int64 v51; // rcx
  int v52; // r15d
  char v53; // bl
  int v54; // eax
  unsigned int v55; // r14d
  int v56; // [rsp+30h] [rbp-49h]
  unsigned int v57; // [rsp+34h] [rbp-45h]
  int v58; // [rsp+38h] [rbp-41h]
  unsigned int v59; // [rsp+38h] [rbp-41h]
  char v60; // [rsp+3Ch] [rbp-3Dh]
  __int64 v61; // [rsp+40h] [rbp-39h] BYREF
  _DWORD v62[2]; // [rsp+48h] [rbp-31h] BYREF
  _DWORD v63[2]; // [rsp+50h] [rbp-29h] BYREF
  int v64; // [rsp+58h] [rbp-21h] BYREF
  _QWORD *v65; // [rsp+60h] [rbp-19h] BYREF
  _QWORD *v66; // [rsp+68h] [rbp-11h] BYREF
  _QWORD *v67; // [rsp+70h] [rbp-9h] BYREF
  _QWORD *v68; // [rsp+78h] [rbp-1h] BYREF
  __int64 v69; // [rsp+80h] [rbp+7h]
  unsigned __int64 v71; // [rsp+E0h] [rbp+67h]
  unsigned int v72; // [rsp+E0h] [rbp+67h]
  int v73; // [rsp+E8h] [rbp+6Fh]
  int v74; // [rsp+E8h] [rbp+6Fh]
  __int64 v75; // [rsp+E8h] [rbp+6Fh]
  int v76; // [rsp+F0h] [rbp+77h]
  int v77; // [rsp+F0h] [rbp+77h]
  unsigned __int64 v78; // [rsp+F0h] [rbp+77h]
  unsigned int v79; // [rsp+F8h] [rbp+7Fh]
  char v80; // [rsp+F8h] [rbp+7Fh]

  v1 = (struct _KPRCB *)a1;
  v61 = 0LL;
  LOBYTE(v2) = KiShouldScanSharedReadyQueue(a1);
  v56 = 16;
  if ( v2 )
  {
    v4 = *(_QWORD *)(v3 + 34888);
    v69 = v4;
    if ( (*(_DWORD *)(v4 + 8) & 0x300) != 0 )
    {
      v5 = KiNormalPriorityBoostMaximumThreadReadyCount * *(unsigned __int8 *)(v4 + 660);
      v6 = *(_BYTE *)(v4 + 659);
      v65 = 0LL;
      v60 = v6;
      v62[0] = 0;
      v73 = v5;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v62);
        }
        while ( *(_QWORD *)v4 );
      }
      v7 = *(_DWORD *)(v4 + 8) & 0x300;
      if ( v7 )
      {
        v8 = 16;
        v9 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
        v10 = v60;
        v11 = v73;
        v57 = KiCyclesPerClockQuantum * KiNormalPriorityBoostingPeriodMultiplier;
        v65 = 0LL;
        v76 = 16;
        v79 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
        v12 = __ROR4__(v7, v60);
        do
        {
          _BitScanForward(&v13, v12);
          v12 ^= 1 << v13;
          v62[1] = v13;
          v14 = (v13 + v10) & 0x1F;
          v15 = (_QWORD **)(v4 + 16 + 16LL * v14);
          v58 = v14;
          v16 = *v15;
          do
          {
            v17 = (__int64)(v16 - 27);
            v18 = 0;
            v19 = (*(_DWORD *)(v16 - 12) & 0x400000) == 0;
            v16 = (_QWORD *)*v16;
            if ( !v19 )
            {
              GuestSchedulerAssistPriority = KiReadGuestSchedulerAssistPriority(v17, 0LL);
              v11 = v73;
              v8 = v76;
              v18 = GuestSchedulerAssistPriority != *(_DWORD *)(v17 + 1024);
              v9 = v79;
            }
            v20 = v9 - *(_DWORD *)(v17 + 436);
            if ( v20 > 0 || v18 )
            {
              KiRemoveThreadFromSharedReadyQueue(v4, v17, v14);
              KiInsertDeferredReadyList((__int64)&v65, v17);
              v11 = v73;
              v8 = v76;
              v9 = v79;
              if ( v20 > 0 )
              {
                v11 = --v73;
              }
            }
            v76 = --v8;
          }
          while ( v16 != v15 && v11 && v8 );
          v21 = 0;
          if ( !v12 )
          {
            break;
          }
          if ( !v11 )
          {
            break;
          }
          v10 = v60;
        }
        while ( v8 );
        _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
        v22 = v65;
        v1 = (struct _KPRCB *)a1;
        if ( v65 )
        {
          do
          {
            v26 = (__int64)(v22 - 27);
            v27 = v22;
            v28 = *(v22 - 18);
            v22 = (_QWORD *)*v22;
            v63[0] = 0;
            v71 = v28;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 64), 0LL) )
            {
              do
              {
                KeYieldProcessorEx(v63);
              }
              while ( *(_QWORD *)(v26 + 64) );
            }
            v29 = *(char *)(v26 + 195);
            if ( (int)(v79 - *(_DWORD *)(v26 + 436)) > 0 && v29 < 11 )
            {
              v21 = 1;
              KiSetPriorityBoost(0LL, v26, 11, v71, v57);
            }
            *(_QWORD *)(v26 + 64) = 0LL;
            if ( v21 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
            {
              EtwTraceAntiStarvationBoost(v26, v29);
            }
            v21 = 0;
            *v27 = 0LL;
            v30 = 0;
            v66 = 0LL;
            do
            {
              KiDeferredReadySingleThread(v1, (__int64)(v27 - 27), (__int64)&v66);
              v27 = v66;
              ++v30;
              if ( v66 )
              {
                v66 = (_QWORD *)*v66;
              }
              if ( (v30 & 0xF) == 0 )
              {
                KiFlushSoftwareInterruptBatch((__int64)&v1->DeferredDispatchInterrupts);
              }
            }
            while ( v27 );
            KiFlushSoftwareInterruptBatch((__int64)&v1->DeferredDispatchInterrupts);
          }
          while ( v22 );
          v4 = v69;
          v8 = v76;
        }
        if ( v8 && v73 )
        {
          v23 = 8;
        }
        else
        {
          v23 = 8;
          if ( (unsigned int)(v58 + 1) <= 9 )
          {
            v23 = v58 + 1;
          }
        }
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
        v23 = 8;
      }
      *(_BYTE *)(v4 + 659) = v23;
    }
  }
  KiAcquirePrcbLocksForIsolationUnit((__int64)v1, 0, &v61);
  v24 = v1->ReadySummary & 0x300;
  if ( v24 )
  {
    DispatcherReadyListHead = v1->DispatcherReadyListHead;
    NormalPriorityQueueIndex = v1->NormalPriorityQueueIndex;
    v34 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
    v74 = KiNormalPriorityBoostMaximumThreadReadyCount;
    v80 = NormalPriorityQueueIndex;
    v68 = 0LL;
    v72 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
    v35 = __ROR4__(v24, NormalPriorityQueueIndex);
    v59 = KiCyclesPerClockQuantum * KiNormalPriorityBoostingPeriodMultiplier;
    do
    {
      _BitScanForward(&v36, v35);
      v63[1] = v36;
      v77 = v35 ^ (1 << v36);
      v37 = v74;
      v38 = ((_BYTE)v36 + (_BYTE)NormalPriorityQueueIndex) & 0x1F;
      v39 = &DispatcherReadyListHead[((_BYTE)v36 + (_BYTE)NormalPriorityQueueIndex) & 0x1F];
      Flink = v39->Flink;
      do
      {
        p_Blink = &Flink[-14].Blink;
        v42 = (__int64)Flink;
        Flink = Flink->Flink;
        v43 = 0;
        v75 = v42;
        if ( ((_DWORD)p_Blink[15] & 0x400000) != 0 )
        {
          v44 = KiReadGuestSchedulerAssistPriority((__int64)p_Blink, 0LL);
          v42 = v75;
          v34 = v72;
          v43 = v44 != *((_DWORD *)p_Blink + 256);
        }
        v45 = v34 - *((_DWORD *)p_Blink + 109);
        if ( v45 > 0 || v43 )
        {
          KiRemoveThreadFromReadyQueue((__int64)v1, v42, v38);
          KiInsertDeferredReadyList((__int64)&v68, (__int64)p_Blink);
          v34 = v72;
          if ( v45 > 0 )
          {
            --v37;
          }
        }
        v46 = --v56;
      }
      while ( Flink != v39 && v37 && v46 );
      v74 = v37;
      v47 = 0;
      v35 = v77;
      if ( !v77 )
      {
        break;
      }
      if ( !v74 )
      {
        break;
      }
      LOBYTE(NormalPriorityQueueIndex) = v80;
      DispatcherReadyListHead = v1->DispatcherReadyListHead;
    }
    while ( v46 );
    v48 = v68;
    if ( v68 )
    {
      KiReleasePrcbLocksForIsolationUnit(&v61);
      do
      {
        v49 = (__int64)(v48 - 27);
        v50 = v48;
        v51 = *(v48 - 18);
        v48 = (_QWORD *)*v48;
        v64 = 0;
        v78 = v51;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v49 + 64), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v64);
          }
          while ( *(_QWORD *)(v49 + 64) );
        }
        v52 = *(char *)(v49 + 195);
        if ( (int)(v72 - *(_DWORD *)(v49 + 436)) > 0 && v52 < 11 )
        {
          v47 = 1;
          KiSetPriorityBoost(0LL, v49, 11, v78, v59);
        }
        *(_QWORD *)(v49 + 64) = 0LL;
        if ( v47 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
        {
          EtwTraceAntiStarvationBoost(v49, v52);
        }
        v47 = 0;
        *v50 = 0LL;
        v53 = 0;
        v67 = 0LL;
        do
        {
          KiDeferredReadySingleThread(v1, (__int64)(v50 - 27), (__int64)&v67);
          v50 = v67;
          ++v53;
          if ( v67 )
          {
            v67 = (_QWORD *)*v67;
          }
          if ( (v53 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch((__int64)&v1->DeferredDispatchInterrupts);
          }
        }
        while ( v50 );
        KiFlushSoftwareInterruptBatch((__int64)&v1->DeferredDispatchInterrupts);
      }
      while ( v48 );
      KiAcquirePrcbLocksForIsolationUnit((__int64)v1, 0, &v61);
      v46 = v56;
    }
    if ( v46 && v74 )
    {
      v54 = 8;
    }
    else
    {
      v55 = v38 + 1;
      v54 = 8;
      if ( v55 <= 9 )
      {
        v54 = v55;
      }
    }
    v1->NormalPriorityQueueIndex = v54;
  }
  v1->NormalPriorityReadyScanTick = KiNormalPriorityBoostScanLatencyTicks + SharedUserData.TickCount.LowPart;
  return KiReleasePrcbLocksForIsolationUnit(&v61);
}
