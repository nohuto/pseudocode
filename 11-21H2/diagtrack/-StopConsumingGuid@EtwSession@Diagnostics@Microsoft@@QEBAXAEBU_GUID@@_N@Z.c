/*
 * XREFs of ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1800D9E90
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1800DB514 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x18026A3D0 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x18026F3D0 (-DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000D270 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperB.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018A7B4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x180279CC0 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::StopConsumingGuid(TRACEHANDLE *this, struct _GUID *a2, char a3)
{
  ULONG v6; // eax
  _CONTEXT *v7; // rbx
  ULONG v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  ULONG v11; // ebx
  ULONG v12; // ebx
  TRACEHANDLE v13; // rax
  Microsoft::Diagnostics::EtwSession *v14; // rcx
  int *v15; // rax
  int v16; // eax
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  char v18[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v19; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v20; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v21; // [rsp+64h] [rbp-9Ch] BYREF
  struct _GUID *v22; // [rsp+68h] [rbp-98h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[1056]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v25[4]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  if ( !this[4] )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1800DA1A5LL);
  }
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  v6 = 0;
  if ( a3 )
    v6 = 32;
  EnableParameters.EnableProperty = v6;
  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v7);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v19, 0x57E40u, 1u, (const char *)v7);
  v8 = EnableTraceEx2(this[4], a2, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
  v20 = v8;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v19);
  if ( (unsigned int)dword_1803FB270 > 4
    && (qword_1803FB280 & 0x280) != 0
    && (qword_1803FB288 & 0x280) == qword_1803FB288 )
  {
    v21 = v8;
    v18[0] = a3;
    v22 = a2;
    v13 = this[2];
    v14 = (Microsoft::Diagnostics::EtwSession *)this;
    if ( this[3] >= 8 )
      v14 = (Microsoft::Diagnostics::EtwSession *)*this;
    v19.m128i_i64[0] = (__int64)v14;
    v19.m128i_i16[4] = 2 * v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      (__int64)v14,
      byte_1803ACEE5,
      v9,
      v10,
      v19.m128i_i64,
      (__int64 *)&v22,
      (__int64)v18,
      (__int64)&v21);
  }
  if ( v8 )
  {
    v11 = v8 - 1168;
    if ( v11 )
    {
      v12 = v11 - 3032;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x226,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)0x1069,
            v17);
          Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(
            (Microsoft::Diagnostics::EtwSession *)this,
            0x1069u);
        }
        else
        {
          v19.m128i_i64[0] = (__int64)L"EtwSession_DisableProviderFailed_0";
          v19.m128i_i64[1] = 34LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v24,
            (__int64)&v19,
            0x1000000LL,
            0x200000000000LL,
            0,
            0,
            0);
          v19.m128i_i64[0] = (__int64)L"Guid";
          v19.m128i_i64[1] = 4LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v24, v25, &v19, (char *)a2);
          v19.m128i_i64[0] = (__int64)L"ReturnCode";
          v19.m128i_i64[1] = 10LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
            (__int64)v24,
            (__int64)v25,
            &v19,
            (char *)&v20);
          v19 = 0LL;
          v15 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                         &v20,
                         &v19);
          v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::IAsimovEvent *)v24,
                  *v15);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x236,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v16);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
        }
      }
    }
  }
}
