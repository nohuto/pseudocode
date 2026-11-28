/*
 * XREFs of ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1800B8AC4
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1800B8800 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x180288F30 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1802A7BA0 (-DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000CB98 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperB.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051668 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051C70 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007720C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017B1F0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1802B2FC4 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::StopConsumingGuid(
        Microsoft::Diagnostics::EtwSession *this,
        struct _GUID *a2,
        char a3)
{
  ULONG v6; // eax
  _CONTEXT *v7; // rbx
  ULONG v8; // ebx
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  ULONG v12; // ebx
  ULONG v13; // ebx
  ULONG v14; // ebx
  int *v15; // rax
  int v16; // eax
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  char v18[16]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v20[16]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v21; // [rsp+70h] [rbp-90h] BYREF
  ULONG v22; // [rsp+80h] [rbp-80h] BYREF
  struct _GUID *v23; // [rsp+88h] [rbp-78h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+90h] [rbp-70h] BYREF
  int v25[282]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v26[3]; // [rsp+528h] [rbp+428h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+488h]

  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1800B8DCELL);
  }
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  v6 = 0;
  if ( a3 )
    v6 = 32;
  EnableParameters.EnableProperty = v6;
  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v7);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v19, 0x57E40u, 1u, (const char *)v7);
  v8 = EnableTraceEx2(*((_QWORD *)this + 4), a2, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
  *(_DWORD *)v20 = v8;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v19);
  if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 640LL) )
  {
    v22 = v8;
    v18[0] = a3;
    v23 = a2;
    std::wstring::operator std::wstring_view(this, &v21);
    std::wstring::operator std::wstring_view(v9, v19);
    LOWORD(v19[2]) = 2 * v21.m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      *(__int64 *)v19,
      (int)&unk_1803F6D0E,
      v10,
      v11,
      (__int64 *)v19,
      (__int64 *)&v23,
      (__int64)v18,
      (__int64)&v22);
  }
  if ( v8 )
  {
    v12 = v8 - 1168;
    if ( v12 )
    {
      v13 = v12 - 292;
      if ( !v13 )
        goto LABEL_14;
      v14 = v13 - 2740;
      if ( !v14 )
        return;
      if ( v14 == 1 )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x225,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)0x1069,
          v17);
        Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, 0x1069u);
      }
      else
      {
LABEL_14:
        *(_QWORD *)v19 = L"EtwSession_DisableProviderFailed_0";
        *(_QWORD *)&v19[2] = 34LL;
        v21 = *(__m128i *)v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v25,
          (__int64)&v21,
          0x1000000LL,
          0x200000000000LL,
          0,
          0,
          0);
        *(_QWORD *)v19 = L"Guid";
        *(_QWORD *)&v19[2] = 4LL;
        v21 = *(__m128i *)v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, v26, &v21, (char *)a2);
        *(_QWORD *)v19 = L"ReturnCode";
        *(_QWORD *)&v19[2] = 10LL;
        v21 = *(__m128i *)v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v25, (__int64)v26, &v21, v20);
        v21 = 0LL;
        v15 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                       v20,
                       &v21);
        v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
                *v15);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x235,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v25);
      }
    }
  }
}
