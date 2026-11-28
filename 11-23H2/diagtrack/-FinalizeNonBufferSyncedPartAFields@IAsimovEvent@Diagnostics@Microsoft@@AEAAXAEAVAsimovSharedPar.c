/*
 * XREFs of ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1801896B0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1801244E0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x18018AF1C (-PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180084D10 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180087260 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@@Z @ 0x180089E24 (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIt.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x1800D5FD4 (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ?GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E2B1C (-GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122D44 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180188944 (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::FinalizeNonBufferSyncedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a2,
        unsigned int *a3,
        const char *a4)
{
  const char *v7; // r9
  __m128i v8; // xmm6
  __m128i v9; // xmm6
  char *v10; // rax
  __int64 v11[2]; // [rsp+48h] [rbp-59h] BYREF
  __m128i Src; // [rsp+58h] [rbp-49h] BYREF
  int v13[4]; // [rsp+68h] [rbp-39h] BYREF
  int v14[4]; // [rsp+78h] [rbp-29h] BYREF
  __int128 v15; // [rsp+88h] [rbp-19h] BYREF
  void *v16[2]; // [rsp+98h] [rbp-9h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+7h]
  unsigned __int64 v18; // [rsp+B0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  *a3 = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(a2, *((_QWORD *)this + 33), (__int64)a3, a4);
  v11[0] = (__int64)L"a";
  v11[1] = 1LL;
  Src.m128i_i64[0] = (__int64)this + 16;
  Src.m128i_i32[2] = 0;
  *(__m128i *)v14 = Src;
  JsonBuilder::find<>((__int64)this + 16, &Src, (__int64)v14, (__m128i *)v11);
  if ( !Src.m128i_i32[2] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x32,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v7);
  v8 = Src;
  *(__m128i *)v14 = Src;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields((__int64)this, (const char *)v14, 1);
  v11[0] = (__int64)L"ext";
  v11[1] = 3LL;
  *(_OWORD *)v14 = *(_OWORD *)v11;
  *(__m128i *)v11 = v8;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&Src, (__int64)v11, v14);
  v11[0] = (__int64)L"utc";
  v11[1] = 3LL;
  *(_OWORD *)v14 = *(_OWORD *)v11;
  v9 = Src;
  *(__m128i *)v11 = Src;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v16, (__int64)v11, v14);
  v11[0] = (__int64)L"os";
  v11[1] = 2LL;
  Src = v9;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v14, (__int64)&Src, v11);
  v11[0] = (__int64)L"privacy";
  v11[1] = 7LL;
  Src = v9;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v13, (__int64)&Src, v11);
  Microsoft::Diagnostics::IAsimovEvent::AddPrivacyFields((__int64)this, (__int64)v13);
  *(_OWORD *)v13 = *(_OWORD *)v14;
  Microsoft::Diagnostics::IAsimovEvent::AddOsFields((__int64 *)this, (__int64)a2, (__int64)v13);
  v11[0] = (__int64)L"metadata";
  v11[1] = 8LL;
  *(_OWORD *)v13 = *(_OWORD *)v11;
  *(__m128i *)v11 = v9;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&Src, (__int64)v11, v13);
  *(__m128i *)v13 = Src;
  Src.m128i_i64[0] = qword_1804563F0;
  v11[0] = (__int64)L"policies";
  v11[1] = 8LL;
  JsonBuilder::AddValue((unsigned __int64 *)this + 2, &v15, 0, (__int64)v13, (char *)v11, 0xF6u, 8u, Src.m128i_i8);
  *(__m128i *)v13 = v9;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields((__int64)this, (__int64)a2, v13, (__m128i *)v16, *a3);
  Microsoft::Diagnostics::AsimovSharedPartAState::GetFlightIdList((__int64)a2, v16);
  if ( v17 )
  {
    v10 = (char *)v16;
    if ( v18 >= 8 )
      v10 = (char *)v16[0];
    v11[0] = (__int64)L"expId";
    v11[1] = 5LL;
    JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)this + 2, 0, (__int64)v14, (char **)v11, v10);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
}
