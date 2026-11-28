/*
 * XREFs of ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D40E0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x18009B068 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180143F3C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180143F3C.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x18015A3EC (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ @ 0x1801775D0 (-initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D22BC (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801D53AC (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x1801D693C (-_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K@Z.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802AAD44 (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AAE18 (-IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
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
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rcx
  char v9; // bl
  __int64 v10; // rdx
  char *v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __m128i v17; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v18[4]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-25h] BYREF
  _BYTE v20[16]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v21[4]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v22[32]; // [rsp+78h] [rbp+Fh] BYREF

  v5 = a2;
  v7 = 0;
  if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
  {
    v19 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_1803FB270,
      (int)&unk_18039F9D7,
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
  v9 = *Microsoft::Diagnostics::IoRequest::GetType(*a3, v18);
  Microsoft::Diagnostics::IoRequestType::initialize();
  LOBYTE(v10) = v9;
  v17 = *(__m128i *)Microsoft::Diagnostics::IoRequestType::_from_value_loop(v20, v10, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v17) )
  {
    v11 = (&`Microsoft::Diagnostics::better_enums::_data_IoRequestType::_name_array'::`2'::value)[v17.m128i_i64[1]];
    v17.m128i_i8[0] = 1;
    v17.m128i_i64[1] = (__int64)v11;
  }
  else
  {
    v17.m128i_i8[0] = 0;
    v17.m128i_i64[1] = 0LL;
  }
  v12 = _mm_srli_si128(v17, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v17) != 0);
  v17.m128i_i64[0] = v12;
  v13 = -1LL;
  do
    ++v13;
  while ( *(_BYTE *)(v12 + v13) );
  v17.m128i_i64[1] = v13;
  v14 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v22, (__int64)&v17);
  std::operator+<wchar_t>((__int64)v21, (char *)L"Type: ", v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  v15 = v21;
  if ( v21[3] >= 8uLL )
    v15 = (_QWORD *)v21[0];
  v17.m128i_i64[0] = (__int64)v15;
  v17.m128i_i64[1] = v21[2];
  Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(qword_1804046F0, 0, v5, &v17);
  if ( v5 == -2147024775 || v5 == -2147023670 )
    v7 = 1;
  Microsoft::Diagnostics::Agent::SignalReset(this, v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  return 0LL;
}
