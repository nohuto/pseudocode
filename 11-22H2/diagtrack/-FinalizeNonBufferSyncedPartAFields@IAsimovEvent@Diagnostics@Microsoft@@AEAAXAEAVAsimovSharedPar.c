/*
 * XREFs of ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x18018AB8C
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180124270 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x18018C544 (-PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180088700 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18008AC50 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18008CF80 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@@Z @ 0x18008D824 (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIt.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x1800D5B0C (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ?GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E26DC (-GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122A3C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?AddMetadataFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180189D14 (-AddMetadataFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180189D78 (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::FinalizeNonBufferSyncedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a2,
        unsigned int *a3,
        const char *a4)
{
  const char *v7; // r9
  __int128 v8; // xmm6
  __int128 v9; // xmm6
  char *v10; // rax
  __int64 v11[2]; // [rsp+38h] [rbp-49h] BYREF
  __int128 v12; // [rsp+48h] [rbp-39h] BYREF
  int v13[4]; // [rsp+58h] [rbp-29h] BYREF
  int v14[4]; // [rsp+68h] [rbp-19h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v16; // [rsp+88h] [rbp+7h]
  unsigned __int64 v17; // [rsp+90h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *a3 = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(a2, *((_QWORD *)this + 33), (__int64)a3, a4);
  v11[0] = (__int64)L"a";
  v11[1] = 1LL;
  *(_QWORD *)v13 = (char *)this + 16;
  v13[2] = 0;
  v12 = *(_OWORD *)v13;
  JsonBuilder::find<>((__int64)this + 16, (__m128i *)v13, (__int64)&v12, (__m128i *)v11);
  if ( !v13[2] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x34,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v7);
  v8 = *(_OWORD *)v13;
  v12 = *(_OWORD *)v13;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields((__int64)this, (const char *)&v12, 1);
  v11[0] = (__int64)L"ext";
  v11[1] = 3LL;
  v12 = *(_OWORD *)v11;
  *(_OWORD *)v11 = v8;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v13, (__int64)v11, &v12);
  v11[0] = (__int64)L"utc";
  v11[1] = 3LL;
  v12 = *(_OWORD *)v11;
  v9 = *(_OWORD *)v13;
  *(_OWORD *)v11 = *(_OWORD *)v13;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v14, (__int64)v11, &v12);
  v11[0] = (__int64)L"os";
  v11[1] = 2LL;
  v12 = *(_OWORD *)v11;
  *(_OWORD *)v11 = v9;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v13, (__int64)v11, &v12);
  v11[0] = (__int64)L"privacy";
  v11[1] = 7LL;
  v12 = *(_OWORD *)v11;
  *(_OWORD *)v11 = v9;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)Src, (__int64)v11, &v12);
  Microsoft::Diagnostics::IAsimovEvent::AddPrivacyFields(this, (__int64)Src);
  *(_OWORD *)Src = *(_OWORD *)v13;
  Microsoft::Diagnostics::IAsimovEvent::AddOsFields((__int64 *)this, (__int64)a2, (__int64)Src);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v11[0] = (__int64)L"metadata";
    v11[1] = 8LL;
    *(_OWORD *)Src = *(_OWORD *)v11;
    v12 = v9;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v11, (__int64)&v12, Src);
    *(_OWORD *)Src = *(_OWORD *)v11;
    Microsoft::Diagnostics::IAsimovEvent::AddMetadataFields((__int64)this, (__int64)Src);
  }
  *(_OWORD *)Src = v9;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields((__int64)this, (__int64)a2, Src, (__m128i *)v14, *a3);
  Microsoft::Diagnostics::AsimovSharedPartAState::GetFlightIdList((__int64)a2, Src);
  if ( v16 )
  {
    v10 = (char *)Src;
    if ( v17 >= 8 )
      v10 = (char *)Src[0];
    v11[0] = (__int64)L"expId";
    v11[1] = 5LL;
    JsonImplementType<wchar_t *>::AddValue(v14, (__int64 *)this + 2, 0, (__int64)v13, (char **)v11, v10);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
