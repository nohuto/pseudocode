/*
 * XREFs of ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EFC70
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18013C6A4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E8914 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::Execute(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // ecx
  struct IUnknown v10; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v11[5]; // [rsp+28h] [rbp-70h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  wchar_t v13[16]; // [rsp+60h] [rbp-38h] BYREF

  winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine(&v10);
  v6 = a1 + 16;
  v7 = a1[18];
  if ( a1[19] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v12 = v6;
  *((_QWORD *)&v12 + 1) = v7;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v13, (__int64)&v12);
  v12 = *(_OWORD *)(a4 + 12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, v13);
  v8 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, _QWORD, __int128 *))v10.QueryInterface + 7))(
         v10.__vftable,
         v11[0],
         &v12);
  winrt::check_hresult(v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v10);
  return 0LL;
}
