/*
 * XREFs of RIMVirtDeviceClassNotifyAsyncWorkItem
 * Callers:
 *     RIMOnAsyncPnpWorkNotification
 * Callees:
 *     ?RimDeviceClassNotification@RIM@InputTraceLogging@@SAXAEBU_GUID@@PEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     RIMLockExclusive
 *     RIMVirtCreateDev
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     WPP_RECORDER_AND_TRACE_SF_Sdq
 */

__int64 __fastcall RIMVirtDeviceClassNotifyAsyncWorkItem(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r14
  unsigned int v4; // edi
  char v5; // dl
  const UNICODE_STRING *i; // rax
  char v7; // dl
  int Dev; // eax
  __int64 v9; // r8
  char v10; // dl
  int v12; // [rsp+20h] [rbp-60h]
  int v13; // [rsp+28h] [rbp-58h]
  int v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  struct _GUID v16; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(a1 + 32) > 2u )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 965);
  }
  v4 = -1073741823;
  v16 = GUID_DEVICE_INTERFACE_ARRIVAL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x26u,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      *(const wchar_t **)(a1 + 48));
  }
  InputTraceLogging::RIM::RimDeviceClassNotification(&v16, (const struct _UNICODE_STRING *)(a1 + 40));
  for ( i = *(const UNICODE_STRING **)(v1 + 424); ; i = *(const UNICODE_STRING **)(*(_QWORD *)&v16.Data1 + 40LL) )
  {
    *(_QWORD *)&v16.Data1 = i;
    if ( !i )
    {
      Dev = RIMVirtCreateDev(
              (char *)v1,
              *(unsigned int *)(v2 + 16),
              (const UNICODE_STRING *)(a1 + 40),
              *(unsigned int *)(v2 + 20),
              v2,
              (UNICODE_STRING **)&v16);
      v4 = Dev;
      if ( Dev >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)&v16.Data1 + 188LL) |= 1u;
        if ( !*(_DWORD *)(v2 + 20) )
        {
          *(_DWORD *)(*(_QWORD *)&v16.Data1 + 184LL) |= 1u;
          v4 = RIMDoOnPnpNotification(v1, *(__int64 *)&v16.Data1, v9);
        }
      }
      goto LABEL_26;
    }
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)(a1 + 40), i + 13, 0) )
    {
      break;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_Sdq(
      WPP_GLOBAL_Control->Logger,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(unsigned __int8 *)(*(_QWORD *)&v16.Data1 + 48LL),
      v12,
      v13,
      0x27u,
      v14,
      *(const wchar_t **)(a1 + 48));
  }
  *(_DWORD *)(*(_QWORD *)&v16.Data1 + 188LL) |= 1u;
LABEL_26:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v4;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v10,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x29u,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      v15);
  }
  return v4;
}
