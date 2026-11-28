/*
 * XREFs of ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032C650
 * Callers:
 *     <none>
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BB050 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800D29B4 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F7034 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017BBE0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801F5838 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // r8
  __int16 v7; // dx
  __int16 v8; // cx
  signed int v9; // eax
  struct IUnknown v11; // [rsp+20h] [rbp-88h] BYREF
  __int64 v12; // [rsp+28h] [rbp-80h] BYREF
  _QWORD v13[5]; // [rsp+38h] [rbp-70h] BYREF
  __int128 v14; // [rsp+60h] [rbp-48h] BYREF
  wchar_t v15[16]; // [rsp+70h] [rbp-38h] BYREF

  winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine(&v11);
  v14 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a1 + 128), &v12);
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v15, (__int64)&v14);
  v6 = *(_BYTE *)(a4 + 20);
  v7 = *(_WORD *)(a4 + 18);
  v8 = *(_WORD *)(a4 + 16);
  LODWORD(v14) = *(_DWORD *)(a4 + 12);
  WORD2(v14) = v8;
  WORD3(v14) = v7;
  BYTE8(v14) = v6;
  *(_DWORD *)((char *)&v14 + 9) = *(_DWORD *)(a4 + 21);
  *(_WORD *)((char *)&v14 + 13) = *(_WORD *)(a4 + 25);
  HIBYTE(v14) = *(_BYTE *)(a4 + 27);
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, v15);
  v9 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, _QWORD, __int128 *))v11.QueryInterface + 7))(
         v11.__vftable,
         v13[0],
         &v14);
  if ( v9 < 0 )
    winrt::throw_hresult(v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v11);
  return 0LL;
}
