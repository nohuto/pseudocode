/*
 * XREFs of ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800968D8
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180094960 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x180069F50 (-GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800730F4 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18008989C (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180095DF8 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18015A3D4 (-terminate@details@gsl@@YAXXZ.c)
 *     ?Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z @ 0x18016C930 (-Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x18016CA3C (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801711E4 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEAX@Z$1?MIDL_user_free@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180176D2C (--1-$unique_storage@U-$resource_policy@PEA_W$$A6AXPEAX@Z$1-MIDL_user_free@@YAX0@ZU-$integral_con.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802B60D8 (--1-$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U-$default_delete@VUtcDecoderHo.c)
 *     _lambda_c7df2907b19101f23577d5c0023cdba1_::operator() @ 0x1802B6758 (_lambda_c7df2907b19101f23577d5c0023cdba1_--operator().c)
 *     ??R?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@Z @ 0x1802B6874 (--R-$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHo.c)
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2)
{
  char v4; // di
  _QWORD *v5; // r14
  __int64 v7; // rbx
  struct _Mtx_internal_imp_t *v8; // rbx
  unsigned __int16 **v9; // r15
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rdx
  int v12; // eax
  unsigned int v13; // esi
  char *v14; // rax
  unsigned __int16 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char *v19; // rdx
  Microsoft::Diagnostics::LifetimeManager *v20; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  _QWORD *v22; // rax
  char v23; // di
  unsigned __int16 *v24; // rdi
  __int64 v25; // rax
  const char *v26; // rax
  const wchar_t *v27; // r8
  const wchar_t *v28; // rdx
  int v29; // edi
  __int64 v30; // rdx
  int updated; // eax
  int v32; // [rsp+20h] [rbp-1C8h]
  int v33; // [rsp+20h] [rbp-1C8h]
  wchar_t *v34; // [rsp+38h] [rbp-1B0h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v35; // [rsp+40h] [rbp-1A8h] BYREF
  char v36; // [rsp+48h] [rbp-1A0h]
  char *v37; // [rsp+50h] [rbp-198h] BYREF
  __int64 v38; // [rsp+58h] [rbp-190h]
  char *v39; // [rsp+68h] [rbp-180h]
  int v40[4]; // [rsp+70h] [rbp-178h] BYREF
  unsigned __int16 *v41[4]; // [rsp+90h] [rbp-158h] BYREF
  wchar_t *v42[4]; // [rsp+B0h] [rbp-138h] BYREF
  _BYTE v43[224]; // [rsp+D0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v4 = 0;
  v5 = (_QWORD *)((char *)a2 + 464);
  if ( !*((_QWORD *)a2 + 60) )
  {
    gsl::details::terminate(this);
    JUMPOUT(0x180096E68LL);
  }
  if ( *((_BYTE *)this + 1984) )
    return 1LL;
  v7 = *((_QWORD *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                     (__int64)a2,
                     (Microsoft::Diagnostics::ViewingMetadata *)v43)
       + 10);
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v43);
  if ( v7 )
  {
    v8 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1680);
    v39 = (char *)this + 1680;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1680));
    v35 = this;
    v36 = 1;
    v9 = (unsigned __int16 **)((char *)this + 1976);
    if ( *((_QWORD *)this + 247) )
      goto LABEL_12;
    v10 = (unsigned __int16 *)operator new(0x18uLL);
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v10 + 1) = 0LL;
    *((_QWORD *)v10 + 2) = 0LL;
    v41[0] = v10;
    v4 = 4;
    if ( v9 != v41 )
    {
      v41[0] = 0LL;
      v11 = *v9;
      *v9 = v10;
      if ( v11 )
        std::default_delete<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::operator()();
    }
    std::unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::~unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>(v41);
    v12 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize(
            (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)*v9,
            0);
    v13 = v12;
    if ( v12 >= 0 )
    {
LABEL_12:
      *(_QWORD *)v40 = L"|";
      *(_QWORD *)&v40[2] = 1LL;
      v14 = (char *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                      (__int64)a2,
                      (Microsoft::Diagnostics::ViewingMetadata *)v43)
          + 64;
      v15 = (unsigned __int16 *)*((_QWORD *)v14 + 2);
      if ( *((_QWORD *)v14 + 3) >= 8uLL )
        v14 = *(char **)v14;
      v41[0] = (unsigned __int16 *)v14;
      v41[1] = v15;
      Microsoft::Diagnostics::Utils::String::Split(&v37, v41, (__int128 *)v40);
      Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v43);
      v19 = v37;
      if ( !((v38 - (__int64)v37) >> 5) )
      {
        if ( (unsigned int)dword_1803FB270 > 2 )
        {
          v41[0] = (unsigned __int16 *)"DecodeEventPayload";
          *(_QWORD *)v40 = "parts.size() != 0";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v16,
            (unsigned __int8 *)&unk_18039A1E5,
            v17,
            v18,
            (const wchar_t **)v40,
            (const wchar_t **)v41);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v20);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
        v19 = v37;
      }
      if ( *((_QWORD *)v19 + 2) )
      {
        if ( (v38 - (__int64)v19) >> 5 == 1 )
        {
          v22 = std::wstring::wstring(v41, L"DecodePayload");
          v23 = v4 | 1;
        }
        else
        {
          v22 = std::wstring::wstring(v40, (__int64)(v19 + 32));
          v23 = v4 | 2;
        }
        std::wstring::wstring(v42, (__int64)v22);
        if ( (v23 & 2) != 0 )
        {
          v23 &= ~2u;
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        }
        if ( (v23 & 1) != 0 )
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        v24 = *v9;
        v34 = 0LL;
        v25 = v5[2];
        if ( v5[3] >= 0x10uLL )
          v5 = (_QWORD *)*v5;
        *(_QWORD *)v40 = v5;
        *(_QWORD *)&v40[2] = v25;
        v26 = (const char *)std::string::string(v41, (void **)v40);
        if ( *((_QWORD *)v26 + 3) >= 0x10uLL )
          v26 = *(const char **)v26;
        v27 = (const wchar_t *)v42;
        if ( v42[3] >= (wchar_t *)8 )
          v27 = v42[0];
        v28 = (const wchar_t *)v37;
        if ( *((_QWORD *)v37 + 3) >= 8uLL )
          v28 = *(const wchar_t **)v37;
        v29 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Decode(
                (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)v24,
                v28,
                v27,
                v26,
                &v34);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v41);
        if ( v29 >= 0 )
        {
          if ( v34 )
          {
            *(_QWORD *)v40 = v34;
            v30 = -1LL;
            do
              ++v30;
            while ( v34[v30] );
            *(_QWORD *)&v40[2] = v30;
            updated = Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
                        a2,
                        v40);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x653,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)updated);
            wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v34);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
            std::vector<std::wstring>::_Tidy(&v37);
            _Mtx_unlock(v8);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x651,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL,
              v33);
            wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v34);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
            std::vector<std::wstring>::_Tidy(&v37);
            v36 = 0;
            lambda_c7df2907b19101f23577d5c0023cdba1_::operator()(&v35);
            _Mtx_unlock(v8);
            return 2147549183LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x650,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v29,
            v33);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v34);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
          std::vector<std::wstring>::_Tidy(&v37);
          v36 = 0;
          lambda_c7df2907b19101f23577d5c0023cdba1_::operator()(&v35);
          _Mtx_unlock(v8);
          return (unsigned int)v29;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x64C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL,
          v32);
        std::vector<std::wstring>::_Tidy(&v37);
        v36 = 0;
        lambda_c7df2907b19101f23577d5c0023cdba1_::operator()(&v35);
        _Mtx_unlock(v8);
        return 2147549183LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x647,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v12,
        v32);
      v36 = 0;
      lambda_c7df2907b19101f23577d5c0023cdba1_::operator()(&v35);
      _Mtx_unlock(v8);
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x635,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070057LL,
      v32);
    return 2147942487LL;
  }
}
