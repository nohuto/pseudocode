/*
 * XREFs of RawInputManagerObjectDelete
 * Callers:
 *     RIMObjectManagerCallout
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMDeleteAllAsyncPnpWorkNotificationItems
 *     rimFreeAllUserMem
 *     rimFreePointerRawDataListWorker
 *     RIMFreeSpecificDevWorker
 *     RIMLockExclusive
 *     rimObsFreeInputMessageQueue
 *     rimObsReleaseAllTrackedHandles
 *     rimObsStartStopDeviceRead
 *     rimRemoveFromObTrackList
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RawInputManagerObjectDelete(__int64 *a1)
{
  __int64 v1; // rdi
  int v2; // eax
  char *v4; // rbx
  char *v5; // r14
  void *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  char *v9; // rdx
  char *v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rdi
  char *v13; // rsi
  char *v14; // rdx
  __int64 v15; // rcx
  char **v16; // rax
  char v17; // dl
  void *v18; // rcx
  unsigned __int64 *v19; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int64 *v20; // [rsp+98h] [rbp+48h] BYREF

  v1 = *a1;
  if ( ObGetObjectType(*a1) != ExRawInputManagerObjectType )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 212);
  }
  if ( *(_BYTE *)(v1 + 8) == 1 )
  {
    v2 = *(_DWORD *)(v1 + 4);
    if ( v2 == 2 )
    {
      rimRemoveFromObTrackList(v1);
      if ( !*(_BYTE *)(v1 + 9) )
      {
        v11 = *(_QWORD *)(v1 + 408);
        v12 = (v1 + 72) & -(__int64)(v1 != 0);
        if ( !v11 )
        {
          LODWORD(v19) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 235);
        }
        RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
          (RIMLOCKExclusiveIfNeeded *)&v20,
          (struct RIMLOCK *)(v11 + 104));
        RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
          (RIMLOCKExclusiveIfNeeded *)&v19,
          (struct RIMLOCK *)(v11 + 760));
        RIMFreeSpecificDevWorker(v11, v12);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v19);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v20);
        ObfDereferenceObject((PVOID)v11);
      }
    }
    else if ( v2 == 1 )
    {
      if ( *(_QWORD *)(v1 + 16) != v1 + 16 )
      {
        LODWORD(v19) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 255);
      }
      v4 = (char *)(v1 + 728);
      v5 = *(char **)(v1 + 728);
      while ( v5 != v4 )
      {
        v13 = v5;
        v5 = *(char **)v5;
        v14 = (char *)*((_QWORD *)v13 + 9);
        if ( v14 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v14);
        }
        rimFreePointerRawDataListWorker(*((_QWORD **)v13 + 7));
        v15 = *(_QWORD *)v13;
        v16 = (char **)*((_QWORD *)v13 + 1);
        if ( *(char **)(*(_QWORD *)v13 + 8LL) != v13 || *v16 != v13 )
        {
          __fastfail(3u);
        }
        *v16 = (char *)v15;
        *(_QWORD *)(v15 + 8) = v16;
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v13);
      }
      if ( *(_QWORD *)(v1 + 424) )
      {
        LODWORD(v19) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 260);
      }
      if ( *(char **)v4 != v4 )
      {
        LODWORD(v19) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 261);
      }
      if ( *(_QWORD *)(v1 + 744) != v1 + 744 )
      {
        LODWORD(v19) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 262);
      }
      if ( *(_QWORD *)(v1 + 416) )
      {
        LODWORD(v19) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 265);
      }
      v6 = *(void **)(v1 + 368);
      if ( v6 != (void *)-1LL )
      {
        ZwClose(v6);
        *(_QWORD *)(v1 + 368) = -1LL;
        RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
          (RIMLOCKExclusiveIfNeeded *)&v19,
          (struct RIMLOCK *)(v1 + 352));
        RIMDeleteAllAsyncPnpWorkNotificationItems(v1);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v19);
      }
      RIMLockExclusive((PULONG_PTR)(v1 + 760));
      rimFreeAllUserMem((RTL_AVL_TABLE *)v1, v7, v8);
      *(_QWORD *)(v1 + 768) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v1 + 760), 0);
      KeLeaveCriticalRegion();
      if ( !*(_QWORD *)(v1 + 1064) )
      {
        LODWORD(v19) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 282);
      }
      if ( *(_DWORD *)(v1 + 1072) )
      {
        LODWORD(v19) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 283);
      }
      v9 = *(char **)(v1 + 1064);
      if ( v9 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v9);
      }
      *(_QWORD *)(v1 + 1064) = 0LL;
      if ( !*(_QWORD *)(v1 + 1096) )
      {
        LODWORD(v19) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 290);
      }
      if ( *(_DWORD *)(v1 + 1104) )
      {
        LODWORD(v19) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 291);
      }
      v10 = *(char **)(v1 + 1096);
      if ( v10 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v10);
      }
      *(_QWORD *)(v1 + 1096) = 0LL;
    }
    else
    {
      if ( v2 != 3 )
      {
        LODWORD(v19) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 305);
      }
      rimRemoveFromObTrackList(v1);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v17,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          1u,
          0xAu,
          &WPP_6832ca80c0e73ca15a3f4898c055c9e9_Traceguids,
          v1);
      }
      v18 = *(void **)(v1 + 80);
      if ( v18 != (void *)-1LL )
      {
        ZwClose(v18);
        *(_QWORD *)(v1 + 80) = -1LL;
      }
      rimObsReleaseAllTrackedHandles(v1);
      rimObsFreeInputMessageQueue(v1);
      rimObsStartStopDeviceRead(v1, 0);
    }
  }
  return 0LL;
}
