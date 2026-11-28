/*
 * XREFs of ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x18018C4EC
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18008F948 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801890CC (-DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800500D8 (--4-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std_ea_1800500D8.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18010F674 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::StampWithXToken(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::XTokenIdentityProvider *a2,
        int a3)
{
  char *v6; // rbx
  __m128i *v7; // rax
  __m128i *v8; // rax
  JsonValue *v9; // rcx
  char v10; // al
  unsigned __int64 v11; // r8
  const void *v12; // rdx
  _QWORD *v13; // rax
  __m128i v14; // [rsp+20h] [rbp-49h] BYREF
  char *v15; // [rsp+30h] [rbp-39h] BYREF
  int v16; // [rsp+38h] [rbp-31h]
  unsigned int v17; // [rsp+40h] [rbp-29h] BYREF
  __m128i v18; // [rsp+48h] [rbp-21h] BYREF
  __m128i v19; // [rsp+58h] [rbp-11h] BYREF
  __m128i v20; // [rsp+68h] [rbp-1h] BYREF
  __m128i v21[2]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v6 = (char *)this + 16;
  v14.m128i_i64[0] = (__int64)L"userId";
  v14.m128i_i64[1] = 6LL;
  v18.m128i_i64[0] = (__int64)L"baseData";
  v18.m128i_i64[1] = 8LL;
  v19.m128i_i64[0] = (__int64)L"data";
  v19.m128i_i64[1] = 4LL;
  v15 = (char *)this + 16;
  v16 = 0;
  v7 = JsonBuilder::find<>((__int64)this + 16, v21, (__int64)&v15, &v19);
  v8 = JsonBuilder::find<>((__int64)v6, &v20, (__int64)v7, &v18);
  JsonBuilder::find<>((__int64)v6, &v18, (__int64)v8, &v14);
  if ( v18.m128i_i32[2] )
  {
    v9 = (JsonValue *)(*(_QWORD *)v18.m128i_i64[0] + 4LL * v18.m128i_u32[2]);
    if ( *((_BYTE *)v9 + 7) == 0xF5 )
    {
      v14.m128i_i64[0] = (__int64)JsonValue::Data(v9, &v17);
      v14.m128i_i64[1] = (unsigned __int64)v17 >> 1;
      v10 = 0;
      v11 = v14.m128i_u64[1];
      v12 = (const void *)v14.m128i_i64[0];
    }
    else
    {
      v12 = 0LL;
      v11 = 0LL;
      v10 = 1;
    }
    if ( v10 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7DD,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80070057LL,
        v14.m128i_i32[0]);
    v13 = std::wstring::wstring(v21, v12, v11);
    v14 = *(__m128i *)std::wstring::operator std::wstring_view(v13, &v20);
    Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(a2, &v15, a3, &v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    if ( !v15 && (unsigned int)dword_18044C298 > 3 && tlgKeywordOn((__int64)&dword_18044C298, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044C298,
        byte_1803E16A1);
    std::shared_ptr<std::wstring const>::operator=((_QWORD *)this + 63, &v15);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v15);
  }
  else if ( (unsigned int)dword_18044C298 > 3 && tlgKeywordOn((__int64)&dword_18044C298, 257LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044C298,
      byte_1803E1671);
  }
}
