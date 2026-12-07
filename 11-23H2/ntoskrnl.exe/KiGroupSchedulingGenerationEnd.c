/*
 * XREFs of KiGroupSchedulingGenerationEnd
 * Callers:
 *     KiGroupSchedulingQuantumEnd
 * Callees:
 *     __security_check_cookie
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddThreadToPrcbQueue
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCommitRescheduleContext
 *     KiCompleteRescheduleContext
 *     KiDeferredReadySingleThread
 *     KiDoesThreadDominateRescheduleContextEntry
 *     KiEndThreadCycleAccumulation
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiStartThreadCycleAccumulation
 *     KiTransitionSchedulingGroupGeneration
 *     memset
 */

void __fastcall KiGroupSchedulingGenerationEnd(__int64 a1, __int64 *a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v6; // rdi
  __int64 *v7; // r12
  char v9; // r13
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  __int64 v12; // rsi
  char v13; // al
  _QWORD **v14; // rdi
  struct _KPRCB *v15; // rcx
  signed __int32 *v16; // r8
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  __int64 v21; // r15
  char v22; // r10
  _QWORD *v23; // r12
  __int64 v24; // rax
  __int64 v25; // rcx
  char v26; // dl
  __int64 v27; // rax
  int v28; // r8d
  unsigned __int8 v29; // dl
  __int64 v30; // r14
  _DWORD *v31; // rcx
  __int64 *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 *v35; // r11
  char v36; // r10
  __int64 v37; // r10
  __int64 *v38; // rcx
  __int64 v39; // r11
  _DWORD *v40; // r10
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // r14
  bool v44; // zf
  unsigned __int64 v45; // rax
  __int64 v46; // r13
  __int64 v47; // rcx
  char v48; // al
  char v49; // al
  char v50; // cl
  char v51; // al
  __int64 v52; // rcx
  char v53; // cl
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 *v57; // r11
  char v58; // r10
  __int64 v59; // r10
  __int64 *v60; // rcx
  char v61; // r11
  __int64 v62; // rsi
  char v63; // r14
  bool v64; // [rsp+30h] [rbp-D0h]
  _QWORD *v65; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v66; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v67; // [rsp+48h] [rbp-B8h]
  __int64 v68; // [rsp+50h] [rbp-B0h]
  _DWORD v69[84]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = a2;
  v67 = a2;
  v68 = v4;
  v9 = v4 == v6;
  v64 = v4 == v6;
  _disable();
  LOBYTE(a4) = 1;
  KiEndThreadCycleAccumulation(a1, v4, 0LL, a4);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v19 = *SchedulerAssist;
    do
    {
      v20 = v19;
      v19 = _InterlockedCompareExchange(SchedulerAssist, v19 & 0xFFDFFFFF, v19);
    }
    while ( v20 != v19 );
    if ( (v19 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  if ( v4 != v6 )
  {
    goto LABEL_3;
  }
  v27 = *(_QWORD *)(a1 + 16);
  if ( !v27 || v27 == *(_QWORD *)(a1 + 24) )
  {
    if ( (*(_BYTE *)(a1 + 35) & 1) != 0 )
    {
      goto LABEL_24;
    }
  }
  else if ( (*(_BYTE *)(a1 + 35) & 1) == 0 )
  {
LABEL_24:
    __fastfail(0x1Eu);
  }
LABEL_3:
  KiTransitionSchedulingGroupGeneration((struct _KPRCB *)a1, (__int64)SchedulerAssist, a3, 0);
  v65 = 0LL;
  memset(v69, 0, sizeof(v69));
  KiStartRescheduleContext((__int64)v69, v7, 0LL);
  v12 = *(_QWORD *)(a1 + 16);
  if ( !v12 || KiIsPrcbThread(*(_QWORD *)(a1 + 16)) )
  {
    goto LABEL_4;
  }
  v21 = *(_QWORD *)(a1 + 8);
  v66 = 0LL;
  if ( (*(_DWORD *)(v21 + 120) & 0x1000) != 0 || v21 == *(_QWORD *)(a1 + 34944) )
  {
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v69, a1);
    KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v55, 1, 0);
    if ( (v58 & 2) != 0 )
    {
      LOBYTE(v56) = v69[0];
      v59 = 0LL;
      if ( LOBYTE(v69[0]) )
      {
        do
        {
          v60 = (__int64 *)&v69[10 * v59 + 4];
          if ( v60 != v57 )
          {
            KiAdjustRescheduleContextEntryForThreadRemoval(v60, v56, 1, 0);
            LOBYTE(v56) = v69[0];
          }
          v59 = (unsigned int)(v59 + 1);
        }
        while ( (unsigned int)v59 < (unsigned __int8)v56 );
      }
      v69[1] = 0;
    }
    goto LABEL_28;
  }
  v23 = KiFindRescheduleContextEntryForPrcb(v69, a1);
  if ( (unsigned __int8)(v22 & 2) <= (unsigned __int8)(*(_BYTE *)(v12 + 120) & 2)
    || (v29 = v69[0], v30 = 0LL, !LOBYTE(v69[0])) )
  {
LABEL_20:
    v24 = *v23;
    v25 = *(_QWORD *)(*v23 + 8LL);
    v23[2] = v25;
    v26 = v23[4] & 0xFE | (v25 == *(_QWORD *)(v24 + 24));
    *((_BYTE *)v23 + 32) = v26;
    LODWORD(v24) = *(_DWORD *)(v25 + 120);
    v23[3] = 0LL;
    *((_BYTE *)v23 + 33) &= ~1u;
    *((_BYTE *)v23 + 34) |= 1u;
    *((_BYTE *)v23 + 32) = v26 & 0xC5 | (2 * (((v24 & 2) != 0) | 2));
    if ( ((*(_BYTE *)(v21 + 120) | *(_BYTE *)(v12 + 120)) & 2) != 0 )
    {
      v39 = 0LL;
      if ( LOBYTE(v69[0]) )
      {
        do
        {
          v40 = &v69[10 * v39 + 4];
          if ( v23 != (_QWORD *)v40 )
          {
            v41 = *(_DWORD *)(v21 + 120);
            v42 = *((_QWORD *)v40 + 3);
            v66 = 0LL;
            v43 = *(_QWORD *)v40;
            v44 = (v41 & 2) == 0;
            v45 = v42 - 1;
            if ( v44 )
            {
              v46 = *(_QWORD *)(v43 + 24);
              if ( v45 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v42) )
              {
                if ( (*((_BYTE *)v40 + 33) & 1) != 0 )
                {
                  *(_DWORD *)(v52 + 116) |= 2u;
                }
                *(_BYTE *)(v52 + 565) = 1;
                KiInsertDeferredReadyList((__int64)&v66, v52);
              }
              v53 = *((_BYTE *)v40 + 32) | 1;
              *((_QWORD *)v40 + 2) = v46;
              *((_BYTE *)v40 + 32) = v53;
              *((_BYTE *)v40 + 32) = v53 & 0xC5 | (2 * (((*(_DWORD *)(v46 + 120) & 2) != 0) | 2));
            }
            else
            {
              v46 = *(_QWORD *)(v43 + 34944);
              if ( v45 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v42) )
              {
                if ( (*((_BYTE *)v40 + 33) & 1) != 0 )
                {
                  *(_DWORD *)(v47 + 116) |= 2u;
                }
                *(_BYTE *)(v47 + 565) = 1;
                KiInsertDeferredReadyList((__int64)&v66, v47);
              }
              v48 = v40[8] & 0xFE;
              *((_QWORD *)v40 + 2) = v21;
              *((_BYTE *)v40 + 32) = v48;
              v49 = v48 & 0xE5 | (2 * (((*(_DWORD *)(v21 + 120) & 2) != 0) | 2));
              v50 = v49 | 0x20;
              v51 = v49 & 0xDF;
              if ( v21 == v46 )
              {
                v50 = v51;
              }
              *((_BYTE *)v40 + 32) = v50;
            }
            *((_BYTE *)v40 + 33) &= ~1u;
            *((_QWORD *)v40 + 3) = v46;
            if ( !KiIsPrcbThread(v46) )
            {
              *(_DWORD *)(v46 + 536) = *(_DWORD *)(v43 + 36);
            }
          }
          v39 = (unsigned int)(v39 + 1);
        }
        while ( (unsigned int)v39 < LOBYTE(v69[0]) );
        v9 = v64;
      }
    }
    v69[1] = (*(_DWORD *)(v21 + 120) >> 1) & 1;
    goto LABEL_41;
  }
  while ( 1 )
  {
    v31 = &v69[10 * v30 + 4];
    if ( v23 != (_QWORD *)v31 )
    {
      break;
    }
LABEL_33:
    v30 = (unsigned int)(v30 + 1);
    if ( (unsigned int)v30 >= v29 )
    {
      goto LABEL_20;
    }
  }
  if ( KiDoesThreadDominateRescheduleContextEntry((__int64)v31, v21, 2, 0LL) )
  {
    v29 = v69[0];
    goto LABEL_33;
  }
  v32 = KiFindRescheduleContextEntryForPrcb(v69, a1);
  KiAdjustRescheduleContextEntryForThreadRemoval(v32, v33, 1, 0);
  if ( (v36 & 2) != 0 )
  {
    LOBYTE(v34) = v69[0];
    v37 = 0LL;
    if ( LOBYTE(v69[0]) )
    {
      do
      {
        v38 = (__int64 *)&v69[10 * v37 + 4];
        if ( v38 != v35 )
        {
          KiAdjustRescheduleContextEntryForThreadRemoval(v38, v34, 1, 0);
          LOBYTE(v34) = v69[0];
        }
        v37 = (unsigned int)(v37 + 1);
      }
      while ( (unsigned int)v37 < (unsigned __int8)v34 );
    }
    v69[1] = 0;
  }
LABEL_41:
  v7 = v67;
LABEL_28:
  *(_BYTE *)(v12 + 388) = 1;
  v28 = *(char *)(v12 + 195);
  *(_DWORD *)(v12 + 436) = SharedUserData.TickCount.LowPart;
  KiAddThreadToPrcbQueue(a1, v12, v28, 1, 0);
  v4 = v68;
LABEL_4:
  KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v69, (__int64)&v65);
  v13 = KiCommitRescheduleContext((unsigned __int8 *)v69, (struct _KPRCB *)a1, 0, &v65);
  v14 = (_QWORD **)v65;
  if ( v13 || v65 )
  {
    KiReleasePrcbLocksForIsolationUnit(v7);
    if ( v61 )
    {
      KiCompleteRescheduleContext(v69, a1);
      v62 = a1 + 12760;
      KiFlushSoftwareInterruptBatch(a1 + 12760);
    }
    else
    {
      v62 = a1 + 12760;
    }
    if ( v14 )
    {
      v63 = 0;
      v65 = *v14;
      do
      {
        KiDeferredReadySingleThread((struct _KPRCB *)a1, (__int64)(v14 - 27), (__int64)&v65);
        v14 = (_QWORD **)v65;
        ++v63;
        if ( v65 )
        {
          v65 = (_QWORD *)*v65;
        }
        if ( (v63 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(v62);
        }
      }
      while ( v14 );
      KiFlushSoftwareInterruptBatch(v62);
    }
    KiAcquirePrcbLocksForIsolationUnit(a1, 0, v7);
  }
  _disable();
  KiStartThreadCycleAccumulation(a1, v4, v9);
  v15 = KeGetCurrentPrcb();
  v16 = (signed __int32 *)v15->SchedulerAssist;
  if ( v16 )
  {
    _m_prefetchw(v16);
    v17 = *v16;
    do
    {
      v18 = v17;
      v17 = _InterlockedCompareExchange(v16, v17 & 0xFFDFFFFF, v17);
    }
    while ( v18 != v17 );
    if ( (v17 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v15);
    }
  }
  _enable();
}
