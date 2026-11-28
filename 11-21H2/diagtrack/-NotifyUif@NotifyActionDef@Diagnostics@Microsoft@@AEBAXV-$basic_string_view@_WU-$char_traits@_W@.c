/*
 * XREFs of ?NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@@Z @ 0x1802F8DA4
 * Callers:
 *     ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F8C60 (-Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800DD238 (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013C6D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E8914 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::NotifyActionDef::NotifyUif(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  struct IUnknown v6; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v7[5]; // [rsp+38h] [rbp-48h] BYREF
  int v8; // [rsp+60h] [rbp-20h] BYREF
  __int16 v9; // [rsp+64h] [rbp-1Ch]
  __int64 v10; // [rsp+66h] [rbp-1Ah]
  __int16 v11; // [rsp+6Eh] [rbp-12h]
  __int128 v12; // [rsp+70h] [rbp-10h] BYREF

  winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine(&v6);
  winrt::param::hstring::hstring((winrt::param::hstring *)v7, a2);
  v8 = *(_DWORD *)(a3 + 12);
  v9 = *(_WORD *)(a3 + 16);
  v10 = *(_QWORD *)(a3 + 18);
  v11 = *(_WORD *)(a3 + 26);
  v12 = (__int128)*Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a3);
  v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int128 *, int *, _QWORD, _DWORD))v6.QueryInterface + 9))(
         v6.__vftable,
         &v12,
         &v8,
         v7[0],
         0);
  winrt::check_hresult(v5);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v6);
}
