/*
 * XREFs of ?NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@@Z @ 0x18033384C
 * Callers:
 *     ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180333730 (-Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800543DC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800C322C (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F73D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801F46F8 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::NotifyActionDef::NotifyUif(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r8
  __int16 v6; // dx
  __int16 v7; // cx
  const struct _GUID *Id; // rax
  unsigned __int8 v9; // r9
  unsigned __int16 Data3; // r8
  unsigned __int16 Data2; // dx
  signed int v12; // eax
  struct IUnknown v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14[5]; // [rsp+38h] [rbp-48h] BYREF
  int v15; // [rsp+60h] [rbp-20h] BYREF
  __int16 v16; // [rsp+64h] [rbp-1Ch]
  __int16 v17; // [rsp+66h] [rbp-1Ah]
  char v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+69h] [rbp-17h]
  __int16 v20; // [rsp+6Dh] [rbp-13h]
  char v21; // [rsp+6Fh] [rbp-11h]
  unsigned int Data1; // [rsp+70h] [rbp-10h] BYREF
  unsigned __int16 v23; // [rsp+74h] [rbp-Ch]
  unsigned __int16 v24; // [rsp+76h] [rbp-Ah]
  unsigned __int8 v25; // [rsp+78h] [rbp-8h]
  int v26; // [rsp+79h] [rbp-7h]
  __int16 v27; // [rsp+7Dh] [rbp-3h]
  unsigned __int8 v28; // [rsp+7Fh] [rbp-1h]

  winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine(&v13);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, a2);
  v5 = *(_BYTE *)(a3 + 20);
  v6 = *(_WORD *)(a3 + 18);
  v7 = *(_WORD *)(a3 + 16);
  v15 = *(_DWORD *)(a3 + 12);
  v16 = v7;
  v17 = v6;
  v18 = v5;
  v19 = *(_DWORD *)(a3 + 21);
  v20 = *(_WORD *)(a3 + 25);
  v21 = *(_BYTE *)(a3 + 27);
  Id = Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a3);
  v9 = Id->Data4[0];
  Data3 = Id->Data3;
  Data2 = Id->Data2;
  Data1 = Id->Data1;
  v23 = Data2;
  v24 = Data3;
  v25 = v9;
  v26 = *(_DWORD *)&Id->Data4[1];
  v27 = *(_WORD *)&Id->Data4[5];
  v28 = Id->Data4[7];
  v12 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, unsigned int *, int *, __int64, _DWORD))v13.QueryInterface + 9))(
          v13.__vftable,
          &Data1,
          &v15,
          v14[0],
          0);
  if ( v12 < 0 )
    winrt::throw_hresult(v12);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v13);
}
