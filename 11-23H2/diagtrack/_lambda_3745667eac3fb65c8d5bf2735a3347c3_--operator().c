/*
 * XREFs of _lambda_3745667eac3fb65c8d5bf2735a3347c3_::operator() @ 0x1801B3854
 * Callers:
 *     wistd::__function::__func__lambda_3745667eac3fb65c8d5bf2735a3347c3__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x1801B4220 (wistd--__function--__func__lambda_3745667eac3fb65c8d5bf2735a3347c3__void___cdecl(_SEB_EVENT_HEAD.c)
 * Callees:
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001FC50 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18002D6CC (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AC58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18004B0EC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800930D8 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800EF0EC (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1800FC444 (McTemplateU0zt_EventWriteTransfer.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800FF234 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800FF234.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_3745667eac3fb65c8d5bf2735a3347c3_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  bool v8; // bl
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // esi
  _QWORD *v12; // rax
  _FILETIME v13; // rcx
  Microsoft::Diagnostics::SystemStateManager *v14; // rdi
  Microsoft::Diagnostics::ConnectivityHeartBeat *v15; // rbx
  char v16; // al
  char v17; // dl
  const char *v18; // r9
  int v19; // ecx
  __int64 v20; // r8
  int v21[4]; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v24[4]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v25[32]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v26[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v4 = 0;
  v21[0] = 0;
  v22 = *(_OWORD *)&off_18037DA60;
  try
  {
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v22, (__int64)v21) )
    {
      v8 = v21[0] != 0;
    }
    else
    {
      v8 = (*a2 & 2) != 0;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v23 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A];
        v9 = std::wstring::wstring((__int64)v25, (void **)&v23);
        v4 = 1;
        if ( *(_QWORD *)(v9 + 24) >= 8uLL )
          v9 = *(_QWORD *)v9;
        v11 = v8;
        McTemplateU0zt_EventWriteTransfer(v10, (__int64)&Service_FreeNetworkAvailable, (const wchar_t *)v9, v8);
      }
      else
      {
        v11 = v8;
      }
      if ( (v4 & 1) != 0 )
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
      std::_Integral_to_string<wchar_t,int>(v24, v11);
      v12 = std::operator+<wchar_t>(v26, (__int64)L"SSM FreeNetAvail: ", v24);
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v13, (__int64)v12, (__int64)&unk_180455A80);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    }
    v14 = *a1;
    *((_BYTE *)*a1 + 371) = v8;
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180456170 + 1, 0LL, 0LL) )
    {
      v15 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                                                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                           v5,
                                                                           v6,
                                                                           v7)
                                                             + 60);
      v16 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v14);
      if ( *((_BYTE *)v14 + 377) )
        v17 = 1;
      else
        v17 = *((_BYTE *)v14 + 372);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v15, v17, v16);
    }
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v14);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1024LL) )
    {
      LODWORD(v22) = (*a2 >> 1) & 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v19,
        (int)&unk_1803E3A11,
        v20,
        (__int64)v18,
        (__int64)&v22);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x188,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v18);
  }
}
