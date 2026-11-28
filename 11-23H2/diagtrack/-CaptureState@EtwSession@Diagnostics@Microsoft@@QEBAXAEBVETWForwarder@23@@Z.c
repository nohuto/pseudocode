/*
 * XREFs of ?CaptureState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1802B29F4
 * Callers:
 *     ?CaptureState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z @ 0x180288EC0 (-CaptureState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@55@Z @ 0x18000CE54 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U-_ea_18000CE54.c)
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
 *     ?terminate@details@gsl@@YAXXZ @ 0x180110298 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017B1F0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1802B2FC4 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::CaptureState(
        TRACEHANDLE *this,
        const struct Microsoft::Diagnostics::ETWForwarder *a2)
{
  char v4; // al
  ULONG v5; // r8d
  ULONG v6; // ebx
  _CONTEXT *v7; // rbx
  int v8; // r8d
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int *v12; // rax
  int v13; // eax
  _BYTE v14[16]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v15[4]; // [rsp+70h] [rbp-90h] BYREF
  int v16; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v17[3]; // [rsp+84h] [rbp-7Ch] BYREF
  __m128i v18; // [rsp+90h] [rbp-70h] BYREF
  ULONG v19; // [rsp+A0h] [rbp-60h] BYREF
  int v20; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v21; // [rsp+A8h] [rbp-58h] BYREF
  GUID *p_ProviderId; // [rsp+B0h] [rbp-50h] BYREF
  GUID ProviderId; // [rsp+B8h] [rbp-48h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+C8h] [rbp-38h] BYREF
  int v25[282]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v26[3]; // [rsp+568h] [rbp+468h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+4D8h]

  if ( !this[4] )
  {
    gsl::details::terminate((gsl::details *)this, (__int64)a2);
    JUMPOUT(0x1802B2D42LL);
  }
  ProviderId = (GUID)*((_OWORD *)a2 + 3);
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  v4 = *((_BYTE *)a2 + 81);
  v5 = (*((_QWORD *)a2 + 8) != 0LL ? 913 : 897) | 0x20;
  if ( !v4 )
    v5 = *((_QWORD *)a2 + 8) != 0LL ? 913 : 897;
  EnableParameters.EnableProperty = v5;
  v6 = 50;
  v16 = 50;
  if ( !v4 )
  {
    v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
    RtlCaptureContext(v7);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v15, 0x57E40u, 1u, (const char *)v7);
    v6 = EnableTraceEx2(this[4], &ProviderId, 2u, *((_BYTE *)a2 + 80), *((_QWORD *)a2 + 8), 0LL, 0, &EnableParameters);
    v16 = v6;
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v15);
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 640LL) )
  {
    v19 = v6;
    v20 = v8;
    v14[0] = *((_BYTE *)a2 + 80);
    v21 = *((_QWORD *)a2 + 8);
    v17[0] = *((unsigned __int8 *)a2 + 81);
    p_ProviderId = &ProviderId;
    std::wstring::operator std::wstring_view(this, &v18);
    std::wstring::operator std::wstring_view(v9, v15);
    LOWORD(v15[2]) = 2 * v18.m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      *(__int64 *)v15,
      (int)&unk_1803F6EB2,
      v10,
      v11,
      (__int64 *)v15,
      (__int64 *)&p_ProviderId,
      (__int64)v17,
      (__int64)&v21,
      (__int64)v14,
      (__int64)&v20,
      (__int64)&v19);
  }
  if ( v6 && v6 != 1168 )
  {
    if ( v6 == 4201 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        616LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)0x1069);
      Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed((Microsoft::Diagnostics::EtwSession *)this, 0x1069u);
    }
    else
    {
      *(_QWORD *)v15 = L"EtwSession_CaptureStateFailed_0";
      *(_QWORD *)&v15[2] = 31LL;
      v18 = *(__m128i *)v15;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v25,
        (__int64)&v18,
        0x1000000LL,
        0x200000000000LL,
        0,
        0,
        0);
      *(_QWORD *)v15 = L"Guid";
      *(_QWORD *)&v15[2] = 4LL;
      v18 = *(__m128i *)v15;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, v26, &v18, (char *)a2 + 48);
      *(_QWORD *)v15 = L"ReturnCode";
      *(_QWORD *)&v15[2] = 10LL;
      v18 = *(__m128i *)v15;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v25,
        (__int64)v26,
        &v18,
        (char *)&v16);
      v18 = 0LL;
      v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v17,
              (__int64)&v18);
      v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
              *v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x276,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v25);
    }
  }
}
