/*
 * XREFs of KiSetSystemAffinityThread
 * Callers:
 *     KeRevertToUserGroupAffinityThread
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KeSetSystemMultipleGroupAffinityThread
 * Callees:
 *     __security_check_cookie
 *     EtwTraceIdealProcessor
 *     KeFindFirstSetLeftAffinityEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCheckPrcbAffinityEx
 *     KiCommitRescheduleContext
 *     KiCompleteRescheduleContext
 *     KiComputeThreadAffinity
 *     KiCopyAffinityEx
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdateNodeAffinitizedFlag
 *     KiUpdateSharedReadyQueueAffinityThread
 *     memset
 */

char __fastcall KiSetSystemAffinityThread(
        struct _KPRCB *a1,
        unsigned __int16 *a2,
        PGROUP_AFFINITY a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 v8; // r14
  _KTHREAD *CurrentThread; // rbx
  char v10; // di
  _KAFFINITY_EX *Affinity; // r15
  _KAFFINITY_EX *v12; // rcx
  __int64 Group; // rdx
  unsigned __int64 Mask; // r8
  __int64 IdealProcessor; // r13
  struct _KPRCB *v16; // r15
  _WORD *v17; // r9
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  _KTHREAD *NextThread; // rax
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 *v26; // r11
  char v27; // r10
  char v28; // r11
  unsigned int v29; // r10d
  __int64 *v30; // rcx
  __int64 v32; // [rsp+20h] [rbp-E0h] BYREF
  int v33; // [rsp+28h] [rbp-D8h]
  _QWORD *v34; // [rsp+30h] [rbp-D0h]
  _DWORD v35[84]; // [rsp+40h] [rbp-C0h] BYREF

  v34 = a5;
  v8 = a4;
  memset(v35, 0, sizeof(v35));
  CurrentThread = a1->CurrentThread;
  v10 = 1;
  v32 = 0LL;
  Affinity = CurrentThread->Affinity;
  if ( a2 )
  {
    KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)CurrentThread->Affinity, Affinity->Size, a2);
  }
  else
  {
    memset(&Affinity->8, 0, 8LL * Affinity->Count);
    Affinity->Count = 1;
    v12 = CurrentThread->Affinity;
    Group = a3->Group;
    Mask = a3->Mask;
    if ( v12->Count > (unsigned __int16)Group )
    {
LABEL_3:
      v12->Bitmap[Group] |= Mask;
      goto LABEL_4;
    }
    if ( v12->Size > (unsigned __int16)Group )
    {
      v12->Count = Group + 1;
      goto LABEL_3;
    }
  }
LABEL_4:
  IdealProcessor = CurrentThread->IdealProcessor;
  if ( (unsigned int)v8 < 0x800 )
  {
    _mm_lfence();
    CurrentThread->IdealProcessor = v8;
    v16 = (struct _KPRCB *)KiProcessorBlock[v8];
  }
  else
  {
    v16 = (struct _KPRCB *)KiProcessorBlock[IdealProcessor];
    LODWORD(v8) = CurrentThread->IdealProcessor;
    if ( !KiCheckPrcbAffinityEx(&CurrentThread->Affinity->Count, v16) )
    {
      SchedulerSubNode = v16->SchedulerSubNode;
      v19 = SchedulerSubNode->Affinity.Group;
      if ( (unsigned __int16)v19 >= *v17 )
      {
        v20 = 0LL;
      }
      else
      {
        v20 = *(_QWORD *)&v17[4 * v19 + 4];
      }
      v21 = SchedulerSubNode->Affinity.Mask & v20;
      if ( v21 )
      {
        _BitScanReverse64(&v21, v21);
        v33 = v21;
        LODWORD(v8) = KiProcessorNumberToIndexMappingTable[(unsigned int)(v21 + ((_DWORD)v19 << 6))];
      }
      else
      {
        LODWORD(v8) = KeFindFirstSetLeftAffinityEx(v17);
      }
      CurrentThread->IdealProcessor = v8;
      v16 = (struct _KPRCB *)KiProcessorBlock[(unsigned int)v8];
    }
  }
  CurrentThread->AffinityPrimaryGroup = v16->Group;
  if ( (CurrentThread->MiscFlags & 8) != 0 || !(unsigned int)KiComputeThreadAffinity((__int64)CurrentThread) )
  {
    KiUpdateSharedReadyQueueAffinityThread((__int64)v16, (__int64)CurrentThread);
    KiUpdateNodeAffinitizedFlag((__int64)CurrentThread);
  }
  LOBYTE(NextThread) = KiCheckPrcbAffinityEx(&CurrentThread->Affinity->Count, a1);
  if ( (_BYTE)NextThread )
  {
    goto LABEL_14;
  }
  _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 0xCu);
  NextThread = a1->NextThread;
  if ( NextThread )
  {
    goto LABEL_14;
  }
  LOBYTE(NextThread) = KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, &v32);
  if ( !a1->NextThread )
  {
    KiStartRescheduleContext((__int64)v35, &v32, (__int64)CurrentThread);
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v35, (__int64)a1);
    KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v24, 0, 1);
    if ( (v27 & 2) != 0 )
    {
      LOBYTE(v25) = v35[0];
      v29 = 0;
      if ( LOBYTE(v35[0]) )
      {
        do
        {
          v30 = (__int64 *)&v35[10 * v29 + 4];
          if ( v30 != v26 )
          {
            KiAdjustRescheduleContextEntryForThreadRemoval(v30, v25, 0, 1);
            LOBYTE(v25) = v35[0];
          }
          ++v29;
        }
        while ( v29 < (unsigned __int8)v25 );
      }
      v35[1] = 0;
    }
    KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v35, (__int64)v34);
    KiCommitRescheduleContext((unsigned __int8 *)v35, a1, 0, v34);
    LOBYTE(NextThread) = KiReleasePrcbLocksForIsolationUnit(&v32);
    CurrentThread->ThreadLock = 0LL;
    v10 = 0;
    if ( v28 )
    {
      KiCompleteRescheduleContext(v35, (__int64)a1);
      LOBYTE(NextThread) = KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
    }
  }
  if ( v32 )
  {
    LOBYTE(NextThread) = KiReleasePrcbLocksForIsolationUnit(&v32);
  }
  if ( v10 )
  {
LABEL_14:
    CurrentThread->ThreadLock = 0LL;
  }
  if ( (xmmword_140D1EAD0 & 0x8000000) != 0 )
  {
    LOBYTE(NextThread) = EtwTraceIdealProcessor((__int64)CurrentThread, 0x546u, IdealProcessor, v8);
  }
  return (char)NextThread;
}
