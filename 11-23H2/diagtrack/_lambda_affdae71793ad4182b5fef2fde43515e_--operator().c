/*
 * XREFs of _lambda_affdae71793ad4182b5fef2fde43515e_::operator() @ 0x1801B3FC8
 * Callers:
 *     wistd::__function::__func__lambda_affdae71793ad4182b5fef2fde43515e__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x1801B4320 (wistd--__function--__func__lambda_affdae71793ad4182b5fef2fde43515e__void___cdecl(_SEB_EVENT_HEAD.c)
 * Callees:
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800206C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18002D6CC (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18004B0EC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800930D8 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800EF0EC (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1800FC444 (McTemplateU0zt_EventWriteTransfer.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800FF234 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800FF234.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011A85C (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_affdae71793ad4182b5fef2fde43515e_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v3; // bl
  int v4; // edi
  Microsoft::Diagnostics::SystemStateManager *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _FILETIME v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::ConnectivityHeartBeat *v13; // rbx
  char v14; // al
  char v15; // dl
  __int64 v16; // rdx
  Microsoft::Diagnostics::AsimovUploadQueue *v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // ecx
  __int64 v21; // r8
  int v22[4]; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v24[4]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v25[32]; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v26[4]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v3 = 0;
    v22[0] = 0;
    LOBYTE(v4) = (*a2 & 2) != 0;
    v5 = *a1;
    *((_BYTE *)*a1 + 372) = v4;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v23 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A];
      v6 = std::wstring::wstring((__int64)v25, (void **)&v23);
      v3 = 1;
      if ( *(_QWORD *)(v6 + 24) >= 8uLL )
        v6 = *(_QWORD *)v6;
      v4 = (unsigned __int8)v4;
      McTemplateU0zt_EventWriteTransfer(
        v7,
        (__int64)&Service_InternetAvailable,
        (const wchar_t *)v6,
        (unsigned __int8)v4);
    }
    else
    {
      v4 = (unsigned __int8)v4;
    }
    if ( (v3 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    std::_Integral_to_string<wchar_t,int>(v24, v4);
    v8 = std::operator+<wchar_t>(v26, (__int64)L"SSM NetAvail: ", v24);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v9, (__int64)v8, (__int64)&unk_180455A80);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180456170 + 1, 0LL, 0LL)
      && *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v10,
                       v11,
                       v12)
         + 60) )
    {
      v13 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                                                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                           v10,
                                                                           v11,
                                                                           v12)
                                                             + 60);
      v14 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v5);
      if ( *((_BYTE *)v5 + 377) )
        v15 = 1;
      else
        v15 = *((_BYTE *)v5 + 372);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v13, v15, v14);
    }
    if ( *((_BYTE *)v5 + 372)
      && _InterlockedCompareExchange64((_QWORD *)&xmmword_180456160 + 1, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561C0, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v10,
        v11,
        v12);
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(v17, v16, v18, v19);
    }
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1024LL) )
    {
      v22[0] = (*a2 >> 1) & 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v20,
        (int)&unk_1803E3A64,
        v21,
        (__int64)v12,
        (__int64)v22);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x166,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v12);
  }
}
