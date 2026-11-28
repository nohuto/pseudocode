/*
 * XREFs of _lambda_123cf1c6d9830f8f7ca238d2614762ce_::operator() @ 0x1801B21E4
 * Callers:
 *     wistd::__function::__func__lambda_123cf1c6d9830f8f7ca238d2614762ce__void___cdecl(enum_PO_BATTERY_LEVEL_const_&)_::operator() @ 0x1801B2690 (wistd--__function--__func__lambda_123cf1c6d9830f8f7ca238d2614762ce__void___cdecl(enum_PO_BATTERY.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800821D0 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008238C (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800B327C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180143F3C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180143F3C.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_123cf1c6d9830f8f7ca238d2614762ce_::operator()(volatile __int32 **a1, __int32 a2)
{
  volatile __int32 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rax
  _FILETIME v7; // rcx
  const char *v8; // r9
  __int32 v9; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v11[32]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = *a1;
  _InterlockedExchange(v3 + 95, a2);
  try
  {
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup((Microsoft::Diagnostics::SystemStateManager *)v3);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
    {
      v9 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)&dword_1803FB270,
        (int)&unk_18039D3E7,
        v4,
        v5,
        (__int64)&v9);
    }
    std::_Integral_to_string<wchar_t,int>(v10, a2);
    v6 = std::operator+<wchar_t>((__int64)v11, (char *)L"SSM BatteryLevel: ", v10);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v7, v6, (__int64)&unk_180404400);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x139,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v8);
  }
}
