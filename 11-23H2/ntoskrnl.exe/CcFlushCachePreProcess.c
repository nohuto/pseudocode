/*
 * XREFs of CcFlushCachePreProcess
 * Callers:
 *     CcAsyncLazywriteWorkerMulti
 *     CcFlushCachePriv
 *     CcWriteBehindAsync
 * Callees:
 *     CcBoostLowPriorityWorkerThread
 *     CcFreeWorkQueueEntry
 *     CcPerfLogFlushCache
 *     CcPerfLogFlushSection
 *     CcSetTelemetryPeriodicTimer
 *     CcUnmapVacbArray
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     MmFlushSection
 */

char __fastcall CcFlushCachePreProcess(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v5; // r12
  char v6; // di
  char v8; // r13
  __int64 v9; // r14
  void *v10; // rax
  void *v11; // rcx
  int v12; // eax
  __int64 CurrentIrql; // r8
  _DWORD *SchedulerAssist; // r10
  __int64 v15; // rdx
  _QWORD *v16; // rdx
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rbx
  bool v23; // zf
  unsigned __int8 v24; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v26; // r8
  int v27; // eax
  __int64 *v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // r14
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned __int64 v36; // rbx
  unsigned __int8 v37; // al
  struct _KPRCB *v38; // r9
  _DWORD *v39; // r8
  int v40; // eax
  _SLIST_ENTRY *v41; // r14
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY **v43; // rax
  unsigned __int64 v44; // r14
  unsigned __int8 v45; // al
  struct _KPRCB *v46; // r9
  _DWORD *v47; // r8
  int v48; // eax
  __int64 v49; // rcx
  int v50; // eax
  _QWORD *v51; // rcx
  char v52; // dl
  __int64 v53; // rax
  __int64 v54; // rax
  char v55; // dl
  int v56; // eax
  __int128 v57; // [rsp+50h] [rbp-29h] BYREF
  __int64 v58; // [rsp+60h] [rbp-19h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE v60; // [rsp+80h] [rbp+7h] BYREF
  __int64 v61; // [rsp+E0h] [rbp+67h]
  __int64 v62; // [rsp+E8h] [rbp+6Fh]
  __int64 *v63; // [rsp+F0h] [rbp+77h]

  v4 = *(_QWORD *)(a1 + 112);
  v5 = *(unsigned int *)(a1 + 104);
  v6 = *(_BYTE *)(a1 + 108);
  v58 = 0LL;
  v8 = 0;
  v63 = *(__int64 **)(a1 + 24);
  v9 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v57 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 88) )
  {
    v10 = *(void **)(a1 + 96);
    if ( v10 )
    {
      if ( v10 != &CcNoDelay )
      {
        KeBugCheckEx(0x34u, 0x16A8uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
    }
  }
  ++qword_140C5F9A0;
  if ( !byte_140C5F961 && CcTelemetryGlobalData && !dword_140C5FA70 && !dword_140C5FA74 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  *(_DWORD *)v4 = 0;
  v11 = *(void **)(a1 + 96);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( v11 == &CcNoDelay )
  {
    *(_QWORD *)(a1 + 168) = *(_QWORD *)(v4 + 8);
    *(_DWORD *)v4 = -2147483626;
    *(_BYTE *)(a1 + 132) = 1;
LABEL_15:
    *(_QWORD *)(a1 + 96) = 0LL;
    goto LABEL_16;
  }
  v12 = *(_DWORD *)(a1 + 56) | 1;
  *(_DWORD *)(a1 + 56) = v12;
  if ( v6 )
  {
    *(_DWORD *)(a1 + 56) = v12 | 0x10;
  }
  if ( v11 == &CcFlushForImageSection )
  {
    *(_BYTE *)(a1 + 138) = 1;
    goto LABEL_15;
  }
LABEL_16:
  *(_QWORD *)(v4 + 8) = 0LL;
  *((_QWORD *)&v57 + 1) = &CcMasterLock;
  *(_QWORD *)&v57 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      LODWORD(v15) = 4;
    }
    else
    {
      v15 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
    }
    a4 = (unsigned int)v15 | SchedulerAssist[5];
    SchedulerAssist[5] = a4;
  }
  LOBYTE(v58) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v57, (volatile __int64 *)&CcMasterLock);
  }
  else
  {
    v16 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v57);
    if ( v16 )
    {
      KxWaitForLockOwnerShip((__int64)&v57, v16);
    }
  }
  v17 = v63[1];
  *(_QWORD *)(a1 + 16) = v17;
  if ( v17 )
  {
    v9 = *(_QWORD *)(v17 + 536);
    v61 = v9;
    v62 = *(_QWORD *)(v17 + 600);
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(a1 + 8) = v62;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 768), &LockHandle);
    v8 = 1;
    if ( (*(_DWORD *)(v17 + 152) & 0x2000) != 0 )
    {
      v18 = *(_QWORD *)(a1 + 96);
      if ( (v18 & 1) == 0 )
      {
LABEL_30:
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v16, CurrentIrql, a4);
        KxReleaseQueuedSpinLock((signed __int64)&v57, v19, v20, v21);
        v22 = (unsigned __int8)v58;
        if ( !(_DWORD)KiIrqlFlags )
        {
LABEL_38:
          __writecr8(v22);
          return 0;
        }
        v23 = ((unsigned __int8)KiIrqlFlags & 1) == 0;
LABEL_32:
        v24 = KeGetCurrentIrql();
        if ( !v23 && v24 <= 0xFu && (unsigned __int8)v22 <= 0xFu && v24 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v26 = CurrentPrcb->SchedulerAssist;
          v27 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v58 + 1));
          v23 = (v27 & v26[5]) == 0;
          v26[5] &= v27;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        goto LABEL_38;
      }
      *(_QWORD *)(a1 + 96) = v18 ^ 1;
    }
    if ( *(_BYTE *)(a1 + 132) )
    {
      if ( (*(_DWORD *)(v17 + 152) & 0x10000) != 0 )
      {
        *(_BYTE *)(a1 + 133) = 1;
        if ( *(_DWORD *)(v17 + 524) )
        {
          *(_BYTE *)(a1 + 134) = 1;
        }
      }
    }
    else
    {
      v29 = *(__int64 **)(a1 + 96);
      if ( v29 )
      {
        v30 = *v29;
        v16 = *(_QWORD **)(v17 + 32);
        if ( v30 >= (__int64)v16 )
        {
          goto LABEL_30;
        }
        if ( v30 + v5 > (__int64)v16 )
        {
          LODWORD(v5) = (_DWORD)v16 - v30;
          *(_DWORD *)(a1 + 104) = (_DWORD)v16 - v30;
        }
      }
      ++*(_DWORD *)(v17 + 524);
    }
  }
  if ( *(_QWORD *)(a1 + 96) && !(_DWORD)v5 )
  {
    if ( v17 && !*(_BYTE *)(a1 + 132) )
    {
      --*(_DWORD *)(v17 + 524);
    }
    if ( v8 )
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v16, CurrentIrql, a4);
    }
    KxReleaseQueuedSpinLock((signed __int64)&v57, (__int64)v16, CurrentIrql, a4);
    v22 = (unsigned __int8)v58;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_38;
    }
    v23 = ((unsigned __int8)KiIrqlFlags & 1) == 0;
    goto LABEL_32;
  }
  if ( !v17 )
  {
LABEL_76:
    if ( v8 )
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v16, CurrentIrql, a4);
    }
    KxReleaseQueuedSpinLock((signed __int64)&v57, (__int64)v16, CurrentIrql, a4);
    v44 = (unsigned __int8)v58;
    if ( (_DWORD)KiIrqlFlags )
    {
      v45 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && (unsigned __int8)v58 <= 0xFu && v45 >= 2u )
      {
        v46 = KeGetCurrentPrcb();
        v47 = v46->SchedulerAssist;
        v48 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v58 + 1));
        v23 = (v48 & v47[5]) == 0;
        v47[5] &= v48;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick(v46);
        }
      }
    }
    __writecr8(v44);
    if ( v17 && (*(_DWORD *)(v17 + 152) & 0x40000000) != 0 )
    {
      *(_BYTE *)(a1 + 134) = 1;
    }
    if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
    {
      CcPerfLogFlushCache(
        *(_QWORD *)(a1 + 168),
        v17,
        *(__int64 **)(a1 + 96),
        v5,
        *(_BYTE *)(a1 + 132) == 1,
        *(_BYTE *)(a1 + 133) == 1,
        *(_BYTE *)(a1 + 134) == 1);
    }
    if ( *(_BYTE *)(a1 + 132) )
    {
      if ( !v17 )
      {
        goto LABEL_99;
      }
    }
    else
    {
      if ( !v17 )
      {
        goto LABEL_99;
      }
      if ( (*(_DWORD *)(v17 + 152) & 0x20) != 0 )
      {
        CcBoostLowPriorityWorkerThread(v61, v17);
      }
    }
    v49 = *(_QWORD *)(a1 + 160);
    if ( ((*(_BYTE *)(v49 + 6) & 0x10) == 0 || (*(_BYTE *)(v49 + 4) & 0x20) == 0)
      && (*(_DWORD *)(v17 + 152) & 0x20000) == 0 )
    {
LABEL_100:
      if ( !*(_BYTE *)(a1 + 134) )
      {
        if ( !v17 )
        {
          return 1;
        }
        if ( (*(_DWORD *)(v17 + 152) & 0x4000000) == 0 )
        {
LABEL_117:
          v51 = *(_QWORD **)(a1 + 96);
          if ( v51 )
          {
            *(_QWORD *)(a1 + 32) = *v51;
          }
          v52 = CcEnablePerVolumeLazyWriter;
          v53 = v62 + 1104;
          if ( !CcEnablePerVolumeLazyWriter )
          {
            v53 = v61 + 1168;
          }
          *(_QWORD *)(a1 + 176) = v53;
          v54 = v62 + 1172;
          if ( !v52 )
          {
            v54 = v61 + 1292;
          }
          v55 = *(_BYTE *)(a1 + 132);
          *(_QWORD *)(a1 + 184) = v54;
          if ( v55 || *(_BYTE *)(a1 + 134) || v51 || (_DWORD)v5 || *(_QWORD *)(a1 + 88) )
          {
            *(_DWORD *)(a1 + 48) = 1;
            v56 = *(_DWORD *)(a1 + 48);
            if ( (_DWORD)v5 )
            {
              v56 = v5;
            }
            *(_DWORD *)(a1 + 48) = v56;
            if ( v55 )
            {
              *(_QWORD *)(a1 + 144) = SharedUserData.TickCountQuad;
            }
          }
          else
          {
            *(_BYTE *)(a1 + 192) = 1;
            *(_DWORD *)(a1 + 48) = 1;
          }
          if ( CcEnablePerVolumeLazyWriter
            && *(_BYTE *)(a1 + 132)
            && !*(_BYTE *)(a1 + 135)
            && (*(_DWORD *)(v17 + 152) & 0x40000200) == 0 )
          {
            *(LARGE_INTEGER *)(a1 + 224) = KeQueryPerformanceCounter(0LL);
          }
          return 1;
        }
      }
LABEL_103:
      *(_BYTE *)(a1 + 135) = 1;
      if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
      {
        CcPerfLogFlushSection(*(_QWORD *)(a1 + 168), v17, *(__int64 **)(a1 + 96), v5, *(_DWORD *)(a1 + 56));
      }
      if ( v17 )
      {
        CcUnmapVacbArray(v17, *(__int64 **)(a1 + 96), v5, 0, 0, 0);
      }
      v50 = MmFlushSection(
              v63,
              *(unsigned __int64 **)(a1 + 96),
              (unsigned int)v5,
              0LL,
              (_DWORD *)v4,
              *(_DWORD *)(a1 + 56));
      if ( v50 < 0 )
      {
        if ( *(_BYTE *)(a1 + 132) )
        {
          if ( *(_DWORD *)v4 != -2147483626 )
          {
            goto LABEL_113;
          }
        }
        else if ( *(_DWORD *)v4 )
        {
          goto LABEL_113;
        }
        *(_DWORD *)v4 = v50;
      }
LABEL_113:
      if ( *(int *)v4 < 0 )
      {
        *(_DWORD *)(a1 + 128) = *(_DWORD *)v4;
      }
      if ( !v17 || (*(_DWORD *)(v17 + 152) & 0x4000000) != 0 )
      {
        return 1;
      }
      goto LABEL_117;
    }
LABEL_99:
    if ( !*(_BYTE *)(a1 + 132) )
    {
      goto LABEL_103;
    }
    goto LABEL_100;
  }
  if ( !*(_BYTE *)(a1 + 138) )
  {
    goto LABEL_75;
  }
  if ( *(_DWORD *)(v17 + 524) >= 2u )
  {
    goto LABEL_64;
  }
  v31 = *(_DWORD *)(v17 + 152);
  memset(&v60, 0, sizeof(v60));
  if ( (v31 & 0x20) == 0 )
  {
LABEL_75:
    ++*(_DWORD *)(v17 + 4);
    ++*(_DWORD *)(v17 + 544);
    *(_QWORD *)(a1 + 160) = *(_QWORD *)((*(_QWORD *)(v17 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x18);
    *(_QWORD *)(a1 + 208) = *(unsigned int *)(v17 + 112);
    goto LABEL_76;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 832), &v60);
  v32 = *(_QWORD *)(v17 + 504);
  if ( v32 )
  {
    v41 = (_SLIST_ENTRY *)(v32 & 0xFFFFFFFFFFFFFFFEuLL);
    Next = v41->Next;
    v43 = (_SLIST_ENTRY **)*((_QWORD *)&v41->Next + 1);
    if ( *(&v41->Next->Next + 1) != v41 || *v43 != v41 )
    {
      __fastfail(3u);
    }
    *v43 = Next;
    *((_QWORD *)&Next->Next + 1) = v43;
    *((_QWORD *)&v41->Next + 1) = 0LL;
    v41->Next = 0LL;
    *(_DWORD *)(v17 + 152) &= ~0x20u;
    *(_QWORD *)(v17 + 504) = 0LL;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
    CcFreeWorkQueueEntry(v41);
    goto LABEL_75;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
LABEL_64:
  --*(_DWORD *)(v17 + 524);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v16, CurrentIrql, a4);
  KxReleaseQueuedSpinLock((signed __int64)&v57, v33, v34, v35);
  v36 = (unsigned __int8)v58;
  if ( (_DWORD)KiIrqlFlags )
  {
    v37 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && (unsigned __int8)v58 <= 0xFu && v37 >= 2u )
    {
      v38 = KeGetCurrentPrcb();
      v39 = v38->SchedulerAssist;
      v40 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v58 + 1));
      v23 = (v40 & v39[5]) == 0;
      v39[5] &= v40;
      if ( v23 )
      {
        KiRemoveSystemWorkPriorityKick(v38);
      }
    }
  }
  __writecr8(v36);
  *(_DWORD *)v4 = -1073741740;
  return 0;
}
