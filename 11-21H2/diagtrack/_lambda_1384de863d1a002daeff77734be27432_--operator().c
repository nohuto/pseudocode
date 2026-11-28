/*
 * XREFs of _lambda_1384de863d1a002daeff77734be27432_::operator() @ 0x180168248
 * Callers:
 *     wistd::__function::__func__lambda_1384de863d1a002daeff77734be27432__void___cdecl(_RM_QUIET_MODE_DATA_const_&)_::operator() @ 0x18016A9B0 (wistd--__function--__func__lambda_1384de863d1a002daeff77734be27432__void___cdecl(_RM_QUIET_MODE_.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_UIntegral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18005B564 (--$_UIntegral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800811E8 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800821D0 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008238C (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18013BCF0 (McTemplateU0zt_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_1384de863d1a002daeff77734be27432_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        unsigned int *a2)
{
  char v3; // bl
  Microsoft::Diagnostics::SystemStateManager *v4; // r14
  int v5; // esi
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _FILETIME v10; // rcx
  const char *v11; // r9
  __int64 v12; // r8
  unsigned int v13; // [rsp+30h] [rbp-98h] BYREF
  __m128i v14; // [rsp+38h] [rbp-90h] BYREF
  _OWORD v15[2]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD Src[4]; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v17[4]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v3 = 0;
    v13 = 0;
    v4 = *a1;
    *((_BYTE *)*a1 + 370) = *(_BYTE *)a2 & 1 | ((*a2 & 2) != 0
                                             || (*a2 & 4) != 0
                                             || (*a2 & 0x10) != 0
                                             || (*a2 & 0x20) != 0
                                             || (*a2 & 0x40) != 0);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v5 = *a2 & 1;
      v14 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A];
      v6 = (const wchar_t *)std::wstring::wstring(v17, &v14);
      v3 = 1;
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v6 = *(const wchar_t **)v6;
      McTemplateU0zt_EventWriteTransfer(v7, (__int64)&Service_OnBatterySaver, v6, v5);
    }
    if ( (v3 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    std::_UIntegral_to_string<wchar_t,unsigned long>((__int64)Src, *a2);
    v9 = std::wstring::insert(Src, v8, (char *)L"SSM RmQuietMode update: ", 0x18uLL);
    v15[0] = *(_OWORD *)v9;
    v15[1] = *((_OWORD *)v9 + 1);
    v9[2] = 0LL;
    v9[3] = 7LL;
    *(_WORD *)v9 = 0;
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, (__int64)v15, (__int64)&unk_180404400);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v4);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
    {
      v13 = *a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)&dword_1803FB270,
        (int)&unk_18039D39B,
        v12,
        (__int64)v11,
        (__int64)&v13);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x188,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v11);
  }
}
