/*
 * XREFs of _lambda_a4fd57522ca04ff904e24fab58b0e119_::operator() @ 0x180159584
 * Callers:
 *     wistd::__function::__func__lambda_a4fd57522ca04ff904e24fab58b0e119__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x1801B2730 (wistd--__function--__func__lambda_a4fd57522ca04ff904e24fab58b0e119__void___cdecl(_SEB_EVENT_HEAD.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800811E8 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800821D0 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097734 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18009A130 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x18009B068 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800B327C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180112AC0 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18013BCF0 (McTemplateU0zt_EventWriteTransfer.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801597C8 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_a4fd57522ca04ff904e24fab58b0e119_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v3; // di
  int v4; // esi
  Microsoft::Diagnostics::SystemStateManager *v5; // r14
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  BOOL v8; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _FILETIME v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::ConnectivityHeartBeat *v15; // rbx
  char v16; // al
  char v17; // dl
  Microsoft::Diagnostics::AsimovUploadQueue *v18; // rcx
  __int64 v19; // r8
  int v20[4]; // [rsp+30h] [rbp-A8h] BYREF
  __m128i v21; // [rsp+40h] [rbp-98h] BYREF
  _OWORD v22[2]; // [rsp+50h] [rbp-88h] BYREF
  _QWORD Src[4]; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v24[4]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v3 = 0;
    v20[0] = 0;
    v4 = *a2 & 2;
    v5 = *a1;
    *((_BYTE *)*a1 + 372) = v4 != 0;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v21 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A];
      v6 = (const wchar_t *)std::wstring::wstring(v24, &v21);
      v3 = 1;
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v6 = *(const wchar_t **)v6;
      v8 = v4 != 0;
      McTemplateU0zt_EventWriteTransfer(v7, (__int64)&Service_InternetAvailable, v6, v8);
    }
    else
    {
      v8 = v4 != 0;
    }
    if ( (v3 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    std::_Integral_to_string<wchar_t,int>(Src, v8);
    v10 = std::wstring::insert(Src, v9, (char *)L"SSM NetAvail: ", 0xEuLL);
    v22[0] = *(_OWORD *)v10;
    v22[1] = *((_OWORD *)v10 + 1);
    v10[2] = 0LL;
    v10[3] = 7LL;
    *(_WORD *)v10 = 0;
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v11, (__int64)v22, (__int64)&unk_180404400);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A90, 0LL, 0LL)
      && *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v12,
                       v13,
                       v14)
         + 60) )
    {
      v15 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                                                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                           v12,
                                                                           v13,
                                                                           v14)
                                                             + 60);
      v16 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v5);
      if ( *((_BYTE *)v5 + 377) )
        v17 = 1;
      else
        v17 = *((_BYTE *)v5 + 372);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v15, v17, v16);
    }
    if ( *((_BYTE *)v5 + 372)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A80, 0LL, 0LL)
      && _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AD0 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v12,
        v13,
        v14);
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(v18);
    }
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
    {
      v20[0] = (*a2 >> 1) & 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)&dword_1803FB270,
        (int)&unk_18039D34B,
        v19,
        (__int64)v14,
        (__int64)v20);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1A9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v14);
  }
}
