/*
 * XREFs of _lambda_a7212a2a99a0a35b05e86e9781244d89_::operator() @ 0x1801B3E2C
 * Callers:
 *     wistd::__function::__func__lambda_a7212a2a99a0a35b05e86e9781244d89__void___cdecl(_RM_QUIET_MODE_DATA_const_&)_::operator() @ 0x1801B4300 (wistd--__function--__func__lambda_a7212a2a99a0a35b05e86e9781244d89__void___cdecl(_RM_QUIET_MODE_.c)
 * Callees:
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x180023A5C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AC58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18004B0EC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1800FC444 (McTemplateU0zt_EventWriteTransfer.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800FF234 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800FF234.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_a7212a2a99a0a35b05e86e9781244d89_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        unsigned int *a2)
{
  char v3; // bl
  Microsoft::Diagnostics::SystemStateManager *v4; // r14
  int v5; // esi
  __int64 v6; // rax
  __int64 v7; // rcx
  _WORD *v8; // rax
  _QWORD *v9; // rax
  _FILETIME v10; // rcx
  const char *v11; // r9
  int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v15; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE v17[32]; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v18[9]; // [rsp+88h] [rbp-70h] BYREF
  _WORD v19[3]; // [rsp+D2h] [rbp-26h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    v3 = 0;
    v14 = 0;
    v4 = *a1;
    *((_BYTE *)*a1 + 370) = *(_BYTE *)a2 & 1 | ((*a2 & 2) != 0
                                             || (*a2 & 4) != 0
                                             || (*a2 & 0x10) != 0
                                             || (*a2 & 0x20) != 0
                                             || (*a2 & 0x40) != 0);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v5 = *a2 & 1;
      v15 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A];
      v6 = std::wstring::wstring((__int64)v17, (void **)&v15);
      v3 = 1;
      if ( *(_QWORD *)(v6 + 24) >= 8uLL )
        v6 = *(_QWORD *)v6;
      McTemplateU0zt_EventWriteTransfer(v7, (__int64)&Service_OnBatterySaver, (const wchar_t *)v6, v5);
    }
    if ( (v3 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    v8 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v19, *a2);
    std::wstring::wstring(v16, v8, v19);
    v9 = std::operator+<wchar_t>(v18, (__int64)L"SSM RmQuietMode update: ", v16);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, (__int64)v9, (__int64)&unk_180455A80);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v4);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1024LL) )
    {
      v14 = *a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v12,
        (int)&unk_1803E3AEE,
        v13,
        (__int64)v11,
        (__int64)&v14);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x145,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v11);
  }
}
