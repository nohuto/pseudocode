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

__int64 __fastcall RIMCompletePointerDeviceFrame(HANDLE *a1, LARGE_INTEGER *a2)
{
  char v4; // dl
  char v5; // r8
  __int64 QuadPart; // rbx
  unsigned int v7; // r14d
  __int64 v8; // rax
  unsigned int v9; // r12d
  LONG v10; // esi
  LARGE_INTEGER *v11; // rbx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // dl
  char v14; // r8
  USHORT v15; // ax
  char v16; // dl
  char v17; // dl
  char v18; // dl
  char v19; // r8
  unsigned int v21[18]; // [rsp+60h] [rbp-48h] BYREF
  LARGE_INTEGER *v22; // [rsp+B8h] [rbp+10h] BYREF
  int v23; // [rsp+C8h] [rbp+20h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  if ( v4 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x34u,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
  }
  QuadPart = a2[59].QuadPart;
  v7 = 0;
  LODWORD(v22) = 0;
  v21[0] = 0;
  v8 = *(_QWORD *)(QuadPart + 760);
  if ( v8 && *(_DWORD *)(v8 + 36) )
  {
    v23 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 921);
  }
  rimCountContactsToDeliverWithFrame(QuadPart, v21, &v22);
  v9 = v21[0];
  if ( v21[0] )
  {
    RIMUpdatePrimaryAndFinalizePointerFlags((__int64)a1, QuadPart);
    v10 = (int)v22;
    if ( (unsigned int)rimStorePointersInHoldingFrame((__int64)a1, (__int64)a2, v9, (int)v22) )
    {
      v22 = 0LL;
      if ( (unsigned int)rimGetCompleteFrameAndReleaseHoldingFrame((__int64)a1, (__int64)a2, &v22) )
      {
        v11 = v22;
        v22[24].HighPart = v10;
        if ( (a2[23].LowPart & 0x2000) != 0 )
        {
          v11[4] = a2[3];
          v11[24].LowPart = 1;
        }
        InputTraceLogging::RIM::CompleteFrame((__int64)a2, (__int64)v11);
        rimProcessCompleteFrame(a1, a2, v11);
        v7 = 1;
        goto LABEL_46;
      }
      LODWORD(v22) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 948);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v13 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_35:
        rimFindAndReclaimHoldingFrame((__int64)a1, (__int64)a2);
        goto LABEL_46;
      }
      v15 = 53;
    }
    else
    {
      LODWORD(v22) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 955);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v13 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_35;
      }
      v15 = 54;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v12->Logger,
      v13,
      v14,
      gRimLog,
      4u,
      1u,
      v15,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
    goto LABEL_35;
  }
  if ( rimIsWakeablePointerFrame(QuadPart) )
  {
    rimQueueUpdateInputGlolbalsAsyncWorkItem((__int64)a1, (__int64)a2);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x37u,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
  }
  v10 = (int)v22;
  rimFindAndReclaimHoldingFrame((__int64)a1, (__int64)a2);
LABEL_46:
  RIMUpdatePointerDeviceStateAfterFrameCompleted((__int64)a1, (__int64)a2, v7, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v17 = 0;
  }
  if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v17,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x38u,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids,
      v7,
      v10,
      v9);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v19 = 0;
  }
  if ( v18 || v19 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x39u,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
  }
  return v7;
}
