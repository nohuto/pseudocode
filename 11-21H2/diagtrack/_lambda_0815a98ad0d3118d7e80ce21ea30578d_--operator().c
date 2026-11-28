/*
 * XREFs of _lambda_0815a98ad0d3118d7e80ce21ea30578d_::operator() @ 0x18013B4EC
 * Callers:
 *     wistd::__function::__func__lambda_0815a98ad0d3118d7e80ce21ea30578d__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x18016A9F0 (wistd--__function--__func__lambda_0815a98ad0d3118d7e80ce21ea30578d__void___cdecl(_SEB_EVENT_HEAD.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18003FB60 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800811E8 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800821D0 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008238C (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097734 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x18009B068 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800B327C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180112AC0 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18013BCF0 (McTemplateU0zt_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_0815a98ad0d3118d7e80ce21ea30578d_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  bool v8; // bl
  _QWORD *v9; // rax
  __int64 v10; // rcx
  int v11; // esi
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _FILETIME v14; // rcx
  Microsoft::Diagnostics::SystemStateManager *v15; // rdi
  Microsoft::Diagnostics::ConnectivityHeartBeat *v16; // rbx
  char v17; // al
  char v18; // dl
  const char *v19; // r9
  __int64 v20; // r8
  int v21[4]; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+40h] [rbp-A8h] BYREF
  __m128i v23; // [rsp+50h] [rbp-98h] BYREF
  _OWORD v24[2]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD Src[4]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v26[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v4 = 0;
  v21[0] = 0;
  v22 = *(_OWORD *)&off_180336298;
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
        v23 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A];
        v9 = std::wstring::wstring(v26, &v23);
        v4 = 1;
        if ( v9[3] >= 8uLL )
          v9 = (_QWORD *)*v9;
        v11 = v8;
        McTemplateU0zt_EventWriteTransfer(v10, "8", v9, v8);
      }
      else
      {
        v11 = v8;
      }
      if ( (v4 & 1) != 0 )
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      std::_Integral_to_string<wchar_t,int>(Src, v11);
      v13 = std::wstring::insert(Src, v12, (char *)L"SSM FreeNetAvail: ", 0x12uLL);
      v24[0] = *(_OWORD *)v13;
      v24[1] = *((_OWORD *)v13 + 1);
      v13[2] = 0LL;
      v13[3] = 7LL;
      *(_WORD *)v13 = 0;
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v14, (__int64)v24, (__int64)&unk_180404400);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
    v15 = *a1;
    *((_BYTE *)*a1 + 371) = v8;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A90, 0LL, 0LL) )
    {
      v16 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                                                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                           v5,
                                                                           v6,
                                                                           v7)
                                                             + 60);
      v17 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v15);
      if ( *((_BYTE *)v15 + 377) )
        v18 = 1;
      else
        v18 = *((_BYTE *)v15 + 372);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v16, v18, v17);
    }
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v15);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
    {
      LODWORD(v22) = (*a2 >> 1) & 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)&dword_1803FB270,
        (int)&unk_18039D2BE,
        v20,
        (__int64)v19,
        (__int64)&v22);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1CB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v19);
  }
}
