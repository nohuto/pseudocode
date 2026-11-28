/*
 * XREFs of ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1800F5724
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180091860 (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F5968 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        Microsoft::Diagnostics::ITriggerInst *this,
        struct Microsoft::Diagnostics::XTokenIdentityProvider *a2)
{
  char *v4; // rbx
  __m128i *v5; // rax
  __m128i *v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  char v9; // al
  unsigned __int64 v10; // r8
  const void *v11; // rdx
  __m128i v12; // rax
  __m128i v13; // [rsp+20h] [rbp-49h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+30h] [rbp-39h] BYREF
  __m128i v15; // [rsp+40h] [rbp-29h] BYREF
  __m128i v16; // [rsp+50h] [rbp-19h] BYREF
  __m128i v17; // [rsp+60h] [rbp-9h] BYREF
  __m128i v18[2]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = (char *)this + 8;
  v13.m128i_i64[0] = (__int64)L"userId";
  v13.m128i_i64[1] = 6LL;
  v15.m128i_i64[0] = (__int64)L"baseData";
  v15.m128i_i64[1] = 8LL;
  v16.m128i_i64[0] = (__int64)L"data";
  v16.m128i_i64[1] = 4LL;
  v14[0] = (Microsoft::Diagnostics::ITriggerInst *)((char *)this + 8);
  LODWORD(v14[1]) = 0;
  v5 = JsonBuilder::find<>((__int64)this + 8, &v17, (__int64)v14, &v16);
  v6 = JsonBuilder::find<>((__int64)v4, v18, (__int64)v5, &v15);
  JsonBuilder::find<>((__int64)v4, &v15, (__int64)v6, &v13);
  if ( v15.m128i_i32[2] )
  {
    v7 = *(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2];
    if ( *(_BYTE *)(v7 + 7) == 0xF5 )
    {
      v8 = (unsigned __int64)*(unsigned int *)(v7 + 8) >> 1;
      v13.m128i_i64[0] = v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2);
      v13.m128i_i64[1] = v8;
      v9 = 0;
      v10 = v13.m128i_u64[1];
      v11 = (const void *)v13.m128i_i64[0];
    }
    else
    {
      v11 = 0LL;
      v10 = 0LL;
      v9 = 1;
    }
    if ( v9 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3FF,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x80070057LL,
        v13.m128i_i32[0]);
    v12.m128i_i64[0] = (__int64)std::wstring::wstring(v18, v11, v10);
    v12.m128i_i64[1] = *(_QWORD *)(v12.m128i_i64[0] + 16);
    if ( *(_QWORD *)(v12.m128i_i64[0] + 24) >= 8uLL )
      v12.m128i_i64[0] = *(_QWORD *)v12.m128i_i64[0];
    v13 = v12;
    Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(a2);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    if ( !v14[0] && (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803AB583);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)this + 60, v14);
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
  }
  else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 257LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AB5B7);
  }
}
