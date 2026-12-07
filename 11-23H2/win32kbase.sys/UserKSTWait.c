/*
 * XREFs of UserKSTWait
 * Callers:
 *     NtKSTWait
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 *     ?Wait@IOCPDispatcher@@QEAAJPEAT_LARGE_INTEGER@@EPEAU_FILE_IO_COMPLETION_INFORMATION@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 UserKSTWait()
{
  char v0; // bl
  char v1; // dl
  char v2; // r8
  unsigned int v3; // esi
  char v4; // r15
  NTSTATUS v5; // eax
  int ApcContext; // r14d
  NTSTATUS v7; // edi
  char v8; // dl
  __int64 v10; // rax
  HANDLE v11; // rax
  ULONG v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  const char *v15; // rax
  char v16; // dl
  _DWORD v17[3]; // [rsp+5Ch] [rbp-25h] BYREF
  __int64 *v18; // [rsp+68h] [rbp-19h] BYREF
  struct _FILE_IO_COMPLETION_INFORMATION v19; // [rsp+70h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp+Fh] BYREF

  v0 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v1 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v2 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v2 = 0;
  }
  if ( v1 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xFu,
      &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
  }
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C02556B5, 0LL, 0LL, 2u, &v20);
  }
  v3 = 0;
  memset(&v19, 0, sizeof(v19));
  v4 = 1;
  while ( 1 )
  {
    v5 = IOCPDispatcher::Wait(gpKSTIOCPDispatcher, 0LL, 1u, &v19);
    ApcContext = (int)v19.ApcContext;
    v7 = v5;
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
    {
      if ( (_BYTE)v13 )
      {
        if ( ApcContext )
        {
          if ( ApcContext == 1 )
          {
            v15 = "Sensor";
          }
          else if ( ApcContext == 2 )
          {
            v15 = "ThreadManagement";
          }
          else
          {
            v15 = "UNKNOWN";
          }
        }
        else
        {
          v15 = "CoreMessaging";
        }
      }
      else
      {
        v15 = (const char *)&unk_1C025AA58;
      }
      *(_QWORD *)&v17[1] = v15;
      v17[0] = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)&dword_1C027F830,
        byte_1C0255687,
        v13,
        v14,
        (__int64)v17,
        (void **)&v17[1]);
    }
    if ( v7 < 0 )
    {
      break;
    }
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v18, "HandleKSTThreadSignal", 0LL);
    if ( v7 == STATUS_ALERTED )
    {
      goto LABEL_17;
    }
    if ( !ApcContext )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 171);
    }
    IOCPDispatcher::Dispatch((IOCPDispatcher *)gpKSTIOCPDispatcher, ApcContext, (unsigned int)v19.KeyContext);
    if ( ApcContext != 2 )
    {
      goto LABEL_17;
    }
    if ( LODWORD(v19.KeyContext) < *((_DWORD *)gpKSTIOCPDispatcher + 724)
      && (v10 = 4LL * LODWORD(v19.KeyContext), gpKSTIOCPDispatcher[v10 + 323]) )
    {
      v11 = gpKSTIOCPDispatcher[v10 + 322];
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 == *((HANDLE *)gpKernelSensorThread + 7) )
    {
      v3 = 0;
      goto LABEL_33;
    }
    if ( v11 == *((HANDLE *)gpKernelSensorThread + 8) )
    {
      v3 = 2;
LABEL_33:
      v4 = 0;
    }
LABEL_17:
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v18);
    if ( !v4 )
    {
      goto LABEL_18;
    }
  }
  if ( v7 == STATUS_THREAD_IS_TERMINATING )
  {
    v3 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v16 = 0;
    }
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v16,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x10u,
        &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids,
        v7);
    }
    v3 = 1;
  }
  v12 = RtlNtStatusToDosError(v7);
  UserSetLastError(v12);
LABEL_18:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v8 || v0 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v0,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x11u,
      &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
  }
  return v3;
}
