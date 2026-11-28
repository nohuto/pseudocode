/*
 * XREFs of ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801E0F94
 * Callers:
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180210910 (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802109B8 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18008CAD0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18008CF80 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x18008DCBC (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x1800D5B0C (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18017F9A4 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x18018D72C (-SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonCo.c)
 *     ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x1801DD920 (--$_Emplace_reallocate@PEBW4byte@gsl@@_J@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAA?A_T$$QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801DE028 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801E0E00 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V-$span@$$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::AsimovSharedPartAState *v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int HashSeed; // eax
  __int64 v19; // r8
  __m128i v20; // xmm6
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // ebx
  const char *v28; // r9
  __int64 result; // rax
  unsigned int v30; // [rsp+20h] [rbp-148h]
  __int64 v31[2]; // [rsp+40h] [rbp-128h] BYREF
  __m128i Src; // [rsp+50h] [rbp-118h] BYREF
  int v33[4]; // [rsp+60h] [rbp-108h] BYREF
  __int64 v34[2]; // [rsp+70h] [rbp-F8h] BYREF
  __m128i v35; // [rsp+80h] [rbp-E8h] BYREF
  __m128i v36; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-B8h]
  __int128 v39; // [rsp+B8h] [rbp-B0h] BYREF
  _BYTE v40[80]; // [rsp+D0h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3, &v39);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a3 + 160LL))(a3, v40);
    v6 = (__int64 *)((char *)a3 + 16);
    std::wstring::operator std::wstring_view((_QWORD *)a3 + 50, v34);
    std::wstring::operator std::wstring_view((_QWORD *)a3 + 42, v31);
    Src.m128i_i64[0] = (__int64)L"a";
    Src.m128i_i64[1] = 1LL;
    *(_QWORD *)v33 = (char *)a3 + 16;
    v33[2] = 0;
    JsonBuilder::find<>((__int64)a3 + 16, &v35, (__int64)v33, &Src);
    if ( !v35.m128i_i32[2] )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x2DF,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0xD,
        v30);
    *(_QWORD *)v33 = L"ext";
    *(_QWORD *)&v33[2] = 3LL;
    JsonBuilder::find<>((__int64)a3 + 16, &Src, (__int64)&v35, (__m128i *)v33);
    if ( !Src.m128i_i32[2] )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x2E6,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0xD,
        v30);
    v35.m128i_i64[0] = (__int64)L"container";
    v35.m128i_i64[1] = 9LL;
    JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, v33, 0, (__int64)&Src, v35.m128i_i8, 0xFFu, 0, 0LL);
    v10 = (Microsoft::Diagnostics::AsimovSharedPartAState *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                          v7,
                                                                          v8,
                                                                          v9)
                                                            + 25);
    std::wstring::operator std::wstring_view((_QWORD *)v10 + 2, &v35);
    Src = v35;
    v35.m128i_i64[0] = (__int64)L"localId";
    v35.m128i_i64[1] = 7LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v36,
      (int **)a3 + 2,
      v11,
      (__int64)v33,
      (char **)&v35,
      (char **)&Src);
    v35 = *(__m128i *)v34;
    v34[0] = (__int64)L"osVer";
    v34[1] = 5LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v36,
      (int **)a3 + 2,
      v12,
      (__int64)v33,
      (char **)v34,
      (char **)&v35);
    Src.m128i_i32[0] = *((_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     v13,
                                     v14,
                                     v15)
                       + 52);
    v34[0] = (__int64)L"type";
    v34[1] = 4LL;
    JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v34, 0xF6u, 4u, Src.m128i_i8);
    HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(v10, *((_QWORD *)a3 + 33), v16, v17);
    *(_OWORD *)v34 = *(_OWORD *)v33;
    Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq((__int64)a3, v10, (__int64)v34, HashSeed);
    v35.m128i_i64[0] = (__int64)L"ag";
    v35.m128i_i64[1] = 2LL;
    v34[0] = (__int64)a3 + 16;
    LODWORD(v34[1]) = 0;
    v20 = *JsonBuilder::find<>((__int64)a3 + 16, &v36, (__int64)v34, &v35);
    *(__m128i *)v33 = v20;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(v20, 8)) )
    {
      v35.m128i_i64[0] = (__int64)L"ag";
      v35.m128i_i64[1] = 2LL;
      v34[0] = (__int64)a3 + 16;
      LODWORD(v34[1]) = 0;
      JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, v33, 0, (__int64)v34, v35.m128i_i8, 0xFFu, 0, 0LL);
      v20 = *(__m128i *)v33;
    }
    if ( v31[1] )
    {
      v34[0] = (__int64)L"ikey";
      v34[1] = 4LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v36,
        (int **)a3 + 2,
        v19,
        (__int64)v33,
        (char **)v34,
        (char **)v31);
    }
    std::wstring::operator std::wstring_view((_QWORD *)a3 + 38, v31);
    if ( v31[1] )
    {
      v34[0] = (__int64)L"usid";
      v34[1] = 4LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v36,
        (int **)a3 + 2,
        v21,
        (__int64)v33,
        (char **)v34,
        (char **)v31);
    }
    Src.m128i_i8[0] = (*((_BYTE *)a3 + 698) & 0x10) != 0;
    v31[0] = (__int64)L"irpc";
    v31[1] = 4LL;
    JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v31, 0xF9u, 1u, Src.m128i_i8);
    Src.m128i_i8[0] = *((_BYTE *)a3 + 697) >> 7;
    v31[0] = (__int64)L"ita";
    v31[1] = 3LL;
    JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v31, 0xF9u, 1u, Src.m128i_i8);
    Src.m128i_i64[0] = *((_QWORD *)a3 + 96);
    v31[0] = (__int64)L"ek";
    v31[1] = 2LL;
    JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v31, 0xF6u, 8u, Src.m128i_i8);
    Src.m128i_i8[0] = (*((_BYTE *)a3 + 698) & 4) != 0;
    v31[0] = (__int64)L"nw";
    v31[1] = 2LL;
    JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v31, 0xF9u, 1u, Src.m128i_i8);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      Src.m128i_i16[0] = *((_WORD *)a3 + 328);
      v31[0] = (__int64)L"tpp";
      v31[1] = 3LL;
      JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v31, 0xF6u, 2u, Src.m128i_i8);
      Src.m128i_i16[0] = *((_WORD *)a3 + 330);
      v31[0] = (__int64)L"tpdc";
      v31[1] = 4LL;
      JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v31, 0xF6u, 2u, Src.m128i_i8);
    }
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a3 + 120LL))(a3)
                   + 48) )
    {
      Src.m128i_i8[0] = *((_BYTE *)a3 + 1064) & 1;
      v31[0] = (__int64)L"rxt";
      v31[1] = 3LL;
      JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v31, 0xF9u, 1u, Src.m128i_i8);
      Src.m128i_i32[0] = *((_DWORD *)a3 + 250);
      v31[0] = (__int64)L"ei";
      v31[1] = 2LL;
      JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v31, 0xF6u, 4u, Src.m128i_i8);
      Src.m128i_i32[0] = *((_DWORD *)a3 + 251);
      v31[0] = (__int64)L"ev";
      v31[1] = 2LL;
      JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v31, 0xF6u, 4u, Src.m128i_i8);
      Src.m128i_i8[0] = *((_BYTE *)a3 + 1016);
      v31[0] = (__int64)L"el";
      v31[1] = 2LL;
      JsonBuilder::AddValue((unsigned __int64 *)a3 + 2, &v36, 0, (__int64)v33, (char *)v31, 0xF6u, 1u, Src.m128i_i8);
    }
    *(__m128i *)v31 = v20;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeViewingMetadata(
      (unsigned __int64 *)a3 + 2,
      (__int64)v31,
      (__int64)a3 + 40);
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 32769LL) )
    {
      v31[0] = v39;
      LOWORD(v31[1]) = 2 * WORD4(v39);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v22,
        (int)&unk_1803E92E8,
        v23,
        v24,
        v31);
    }
    v37 = 0LL;
    v38 = 0LL;
    *(_QWORD *)&v39 = 72LL;
    *((_QWORD *)&v39 + 1) = v40;
    std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(
      (char **)&v37,
      &v39);
    v25 = 4LL * *((unsigned int *)a3 + 6);
    Src.m128i_i64[0] = v25;
    v26 = *v6;
    *(_QWORD *)v33 = *v6;
    if ( *((_QWORD *)&v37 + 1) == v38 )
    {
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        (char **)&v37,
        *((char **)&v37 + 1),
        (__int64 *)v33,
        Src.m128i_i64);
    }
    else
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        *((_QWORD **)&v37 + 1),
        v26,
        v25);
      *((_QWORD *)&v37 + 1) += 16LL;
    }
    v27 = Microsoft::Diagnostics::Agent::SendAgentMessage(this, 4, (__int64)&v37, a2);
    if ( (_QWORD)v37 )
      std::_Deallocate<16,0>((char *)v37, (v38 - v37) & 0xFFFFFFFFFFFFFFF0uLL);
    result = v27;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x345,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v28);
  }
  return result;
}
