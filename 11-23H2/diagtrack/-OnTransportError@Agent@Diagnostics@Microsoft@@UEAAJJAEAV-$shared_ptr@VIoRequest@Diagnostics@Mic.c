/*
 * XREFs of ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DF840
 * Callers:
 *     <none>
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800930D8 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800FF234 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800FF234.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x180110320 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ @ 0x180166694 (-initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DDD1C (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801E0930 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x1801E1E0C (-_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K@Z.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802E7320 (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E73F4 (-IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Agent::OnTransportError(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        _BYTE **a3,
        const char *a4)
{
  unsigned int v5; // esi
  bool v7; // di
  int v8; // ecx
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rcx
  char v10; // bl
  __int64 v11; // rdx
  char *v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rax
  _BYTE v17[16]; // [rsp+30h] [rbp-49h] BYREF
  __m128i v18; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v21[4]; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v22[4]; // [rsp+88h] [rbp+Fh] BYREF

  v5 = a2;
  v7 = 0;
  if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 0x8000LL) )
  {
    v19 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v8,
      (int)&unk_1803E6263,
      (__int64)a3,
      (__int64)a4,
      (__int64)&v19);
  }
  HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       a2,
                       (__int64)a3,
                       a4);
  if ( v5 == -2147024775 )
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionTimeoutsCounter(HeartbeatManager);
  else
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionErrorsCounter(HeartbeatManager, v5);
  v10 = *Microsoft::Diagnostics::IoRequest::GetType(*a3, v17);
  Microsoft::Diagnostics::IoRequestType::initialize();
  LOBYTE(v11) = v10;
  v18 = *(__m128i *)Microsoft::Diagnostics::IoRequestType::_from_value_loop(v20, v11, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v18) )
  {
    v12 = (&`Microsoft::Diagnostics::better_enums::_data_IoRequestType::_name_array'::`2'::value)[v18.m128i_i64[1]];
    v18.m128i_i8[0] = 1;
    v18.m128i_i64[1] = (__int64)v12;
  }
  else
  {
    v18.m128i_i8[0] = 0;
    v18.m128i_i64[1] = 0LL;
  }
  v13 = _mm_srli_si128(v18, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v18) != 0);
  v18.m128i_i64[0] = v13;
  v14 = -1LL;
  do
    ++v14;
  while ( *(_BYTE *)(v13 + v14) );
  v18.m128i_i64[1] = v14;
  v15 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v22, (__int64)&v18);
  std::operator+<wchar_t>(v21, (__int64)L"Type: ", v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  v18 = *(__m128i *)std::wstring::operator std::wstring_view(v21, v20);
  Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(qword_180455D70, 0, v5, &v18);
  if ( v5 == -2147024775 || v5 == -2147023670 )
    v7 = 1;
  Microsoft::Diagnostics::Agent::SignalReset(this, v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  return 0LL;
}
