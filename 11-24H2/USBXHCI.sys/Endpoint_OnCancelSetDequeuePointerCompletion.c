/*
 * XREFs of Endpoint_OnCancelSetDequeuePointerCompletion
 * Callers:
 *     Command_HandleCommandCompletionEvent
 *     Command_InternalSendCommand
 *     Command_ProcessCrbCompletion
 *     Command_SendCommand
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Controller_ReportFatalErrorEx
 *     Endpoint_StreamsOnCancelSetDequeuePointerComplete
 *     ESM_AddEsmEvent
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddL
 */

void __fastcall Endpoint_OnCancelSetDequeuePointerCompletion(__int64 a1, int a2, __int128 *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rsi
  int v7; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v9; // rcx
  int v10; // r8d
  unsigned int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // ecx
  int MessageGuid; // [rsp+20h] [rbp-38h]

  v3 = *(_QWORD **)(a1 + 48);
  v5 = a2;
  if ( (unsigned int)Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline() && *(_BYTE *)(a1 + 60) == 19 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dddL((PVOID)v3[11], 2u, *(unsigned __int8 *)(v3[2] + 143LL), 0x41u, MessageGuid);
    }
    v7 = 40;
    goto LABEL_29;
  }
  if ( (_DWORD)v5 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        (PVOID)v3[11],
        4u,
        0xDu,
        0x42u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(v3[2] + 143LL),
        *((_DWORD *)v3 + 40),
        *(unsigned __int16 *)(a1 + 34));
    }
LABEL_15:
    _m_prefetchw(v3 + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)v3 + 8, 2u) & 2) != 0 )
    {
      return;
    }
    v7 = 12;
    goto LABEL_29;
  }
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dddL((PVOID)v3[11], 2u, *(unsigned __int8 *)(v3[2] + 143LL), 0x43u, MessageGuid);
    }
    Controller_HwVerifierBreakIfEnabled(
      *v3,
      v3[1],
      v3[3],
      512LL,
      "Set Dequeue Pointer command following a Stop Endpoint command failed",
      (__int128 *)(a1 + 24),
      a3);
    IsEnabledDeviceUsageNoInline = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
    v9 = v3[2];
    if ( IsEnabledDeviceUsageNoInline )
    {
      Controller_ReportFatalErrorEx(*v3, 2LL, 4106LL, *(unsigned __int8 *)(a1 + 60), v5, v9, v3, 0LL);
    }
    else
    {
      Controller_ReportFatalError(*v3, 2, 4106, 0, v9, (__int64)v3, 0LL);
    }
    goto LABEL_15;
  }
  if ( (unsigned int)Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = *((_DWORD *)v3 + 44);
    if ( v10 != 1 )
    {
      v11 = *(_DWORD *)(*v3 + 644LL) == 1
          ? *(unsigned __int16 *)(*v3 + 652LL) | (*(unsigned __int16 *)(*v3 + 648LL) << 16)
          : 0;
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "USBXHCI.SYS",
        v11,
        v10,
        (__int64)"Feature_RetryOnContextStateErrorDuringSetDequeuePointer was effective");
      v12 = *v3;
      ++*(_DWORD *)(v12 + 956);
      ++*(_DWORD *)(v12 + 1084);
      *(_BYTE *)(v12 + 872) = 1;
      v13 = *v3;
      v14 = *((_DWORD *)v3 + 44);
      if ( v14 > *(_DWORD *)(*v3 + 996LL) )
      {
        *(_DWORD *)(v13 + 996) = v14;
        *(_BYTE *)(v13 + 872) = 1;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dddL((PVOID)v3[11], 4u, *(unsigned __int8 *)(v3[2] + 143LL), 0x44u, MessageGuid);
  }
  if ( *((_BYTE *)v3 + 41) )
  {
    Endpoint_StreamsOnCancelSetDequeuePointerComplete((__int64)v3, *(unsigned __int16 *)(a1 + 34));
    return;
  }
  v7 = 16;
LABEL_29:
  ESM_AddEsmEvent((__int64)v3, v7);
}
