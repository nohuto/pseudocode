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
        __int64 *a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 v8; // r14
  __int64 CurrentThread; // rbx
  char v10; // di
  unsigned __int16 *v11; // r15
  _WORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // r15
  _WORD *v17; // r9
  __int64 v18; // r8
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
  CurrentThread = (__int64)a1->CurrentThread;
  v10 = 1;
  v32 = 0LL;
  v11 = *(unsigned __int16 **)(CurrentThread + 576);
  if ( a2 )
  {
    KiCopyAffinityEx(*(_QWORD *)(CurrentThread + 576), v11[1], a2);
  }
  else
  {
    memset(v11 + 4, 0, 8LL * *v11);
    *v11 = 1;
    v12 = *(_WORD **)(CurrentThread + 576);
    v13 = *((unsigned __int16 *)a3 + 4);
    v14 = *a3;
    if ( *v12 > (unsigned __int16)v13 )
    {
LABEL_3:
      *(_QWORD *)&v12[4 * v13 + 4] |= v14;
      goto LABEL_4;
    }
    if ( v12[1] > (unsigned __int16)v13 )
    {
      *v12 = v13 + 1;
      goto LABEL_3;
    }
  }
LABEL_4:
  v15 = *(unsigned int *)(CurrentThread + 588);
  if ( (unsigned int)v8 < 0x800 )
  {
    _mm_lfence();
    *(_DWORD *)(CurrentThread + 588) = v8;
    v16 = KiProcessorBlock[v8];
  }
  else
  {
    v16 = KiProcessorBlock[v15];
    LODWORD(v8) = *(_DWORD *)(CurrentThread + 588);
    if ( !KiCheckPrcbAffinityEx(*(_WORD **)(CurrentThread + 576), v16) )
    {
      v18 = *(_QWORD *)(v16 + 192);
      v19 = *(unsigned __int16 *)(v18 + 136);
      if ( (unsigned __int16)v19 >= *v17 )
      {
        v20 = 0LL;
      }
      else
      {
        v20 = *(_QWORD *)&v17[4 * v19 + 4];
      }
      v21 = *(_QWORD *)(v18 + 128) & v20;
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
      *(_DWORD *)(CurrentThread + 588) = v8;
      v16 = KiProcessorBlock[(unsigned int)v8];
    }
  }
  *(_WORD *)(CurrentThread + 584) = *(unsigned __int8 *)(v16 + 208);
  if ( (*(_DWORD *)(CurrentThread + 116) & 8) != 0 || !(unsigned int)KiComputeThreadAffinity(CurrentThread) )
  {
    KiUpdateSharedReadyQueueAffinityThread(v16, CurrentThread);
    KiUpdateNodeAffinitizedFlag(CurrentThread);
  }
  LOBYTE(NextThread) = KiCheckPrcbAffinityEx(*(_WORD **)(CurrentThread + 576), (__int64)a1);
  if ( (_BYTE)NextThread )
  {
    goto LABEL_14;
  }
  _interlockedbittestandset((volatile signed __int32 *)(CurrentThread + 120), 0xCu);
  NextThread = a1->NextThread;
  if ( NextThread )
  {
    goto LABEL_14;
  }
  LOBYTE(NextThread) = KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, &v32);
  if ( !a1->NextThread )
  {
    KiStartRescheduleContext((__int64)v35, &v32, CurrentThread);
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
    *(_QWORD *)(CurrentThread + 64) = 0LL;
    v10 = 0;
    if ( v28 )
    {
      KiCompleteRescheduleContext(v35, (__int64)a1);
      LOBYTE(NextThread) = KiFlushSoftwareInterruptBatch((__int64)&a1->DeferredDispatchInterrupts);
    }
  }
  if ( v32 )
  {
    LOBYTE(NextThread) = KiReleasePrcbLocksForIsolationUnit(&v32);
  }
  if ( v10 )
  {
LABEL_14:
    *(_QWORD *)(CurrentThread + 64) = 0LL;
  }
  if ( (xmmword_140D1EAD0 & 0x8000000) != 0 )
  {
    LOBYTE(NextThread) = EtwTraceIdealProcessor(CurrentThread, 0x546u, v15, v8);
  }
  return (char)NextThread;
}
