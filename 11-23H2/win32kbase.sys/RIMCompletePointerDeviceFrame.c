/*
 * XREFs of RIMCompletePointerDeviceFrame
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     ?CompleteFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMCOMPLETEFRAME@@W4InputTracing_RimCompletionReason@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimCountContactsToDeliverWithFrame
 *     rimFindAndReclaimHoldingFrame
 *     rimGetCompleteFrameAndReleaseHoldingFrame
 *     rimIsWakeablePointerFrame
 *     rimProcessCompleteFrame
 *     rimQueueUpdateInputGlolbalsAsyncWorkItem
 *     rimStorePointersInHoldingFrame
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall RIMCompletePointerDeviceFrame(HANDLE *a1, LARGE_INTEGER *a2, unsigned int a3)
{
  char v6; // dl
  char v7; // r8
  __int64 QuadPart; // rbx
  unsigned int v9; // r14d
  __int64 v10; // rax
  unsigned int v11; // r12d
  unsigned int v12; // esi
  LARGE_INTEGER *v13; // rbx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // dl
  char v16; // r8
  USHORT v17; // ax
  char v18; // dl
  char v19; // dl
  char v20; // dl
  char v21; // r8
  unsigned int v23[18]; // [rsp+60h] [rbp-48h] BYREF
  LARGE_INTEGER *v24; // [rsp+B8h] [rbp+10h] BYREF
  int v25; // [rsp+C8h] [rbp+20h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x34u,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
  }
  QuadPart = a2[59].QuadPart;
  v9 = 0;
  LODWORD(v24) = 0;
  v23[0] = 0;
  v10 = *(_QWORD *)(QuadPart + 760);
  if ( v10 && *(_DWORD *)(v10 + 36) )
  {
    v25 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 921);
  }
  rimCountContactsToDeliverWithFrame(QuadPart, v23, &v24);
  v11 = v23[0];
  if ( v23[0] )
  {
    RIMUpdatePrimaryAndFinalizePointerFlags((__int64)a1, QuadPart);
    v12 = (unsigned int)v24;
    if ( (unsigned int)rimStorePointersInHoldingFrame((__int64)a1, (__int64)a2, v11, (int)v24) )
    {
      v24 = 0LL;
      if ( (unsigned int)rimGetCompleteFrameAndReleaseHoldingFrame((__int64)a1, (__int64)a2, &v24) )
      {
        v13 = v24;
        v24[24].HighPart = v12;
        if ( (a2[23].LowPart & 0x2000) != 0 )
        {
          v13[4] = a2[3];
          v13[24].LowPart = 1;
        }
        InputTraceLogging::RIM::CompleteFrame((__int64)a2, (__int64)v13, a3);
        rimProcessCompleteFrame(a1, a2, v13);
        v9 = 1;
        goto LABEL_46;
      }
      LODWORD(v24) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 948);
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v15 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_35:
        rimFindAndReclaimHoldingFrame((__int64)a1, (__int64)a2, v12, a3);
        goto LABEL_46;
      }
      v17 = 53;
    }
    else
    {
      LODWORD(v24) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 955);
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v15 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_35;
      }
      v17 = 54;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v14->Logger,
      v15,
      v16,
      gRimLog,
      4u,
      1u,
      v17,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
    goto LABEL_35;
  }
  if ( rimIsWakeablePointerFrame(QuadPart) )
  {
    rimQueueUpdateInputGlolbalsAsyncWorkItem((__int64)a1, (__int64)a2);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x37u,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
  }
  v12 = (unsigned int)v24;
  rimFindAndReclaimHoldingFrame((__int64)a1, (__int64)a2, (unsigned int)v24, a3);
LABEL_46:
  RIMUpdatePointerDeviceStateAfterFrameCompleted((__int64)a1, (__int64)a2, v9, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v19 = 0;
  }
  if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v19,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x38u,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids,
      v9,
      v12,
      v11);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v20 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v21 = 0;
  }
  if ( v20 || v21 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x39u,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
  }
  return v9;
}
