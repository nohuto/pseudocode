/*
 * XREFs of ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802A3FCC
 * Callers:
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1802A1AB4 (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180020C4C (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18002CC30 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x1800BBD7C (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DB724 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x1801DEFD0 (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281658 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::TriggerAggregator::ReadAggregateDataFromDisk(
        __int64 a1,
        _OWORD *a2,
        __m128i *a3,
        unsigned __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // eax
  int v12; // ecx
  int v13; // r14d
  _WORD *v14; // rax
  int appended; // eax
  int BytesFromFile; // eax
  void **v17; // r10
  unsigned int v18; // edx
  unsigned int v19; // eax
  int JsonBuilderFromBufferOrString; // eax
  const char *v21; // r9
  _QWORD *result; // rax
  int v23; // [rsp+20h] [rbp-138h]
  int v24[4]; // [rsp+30h] [rbp-128h] BYREF
  void *lpMem; // [rsp+40h] [rbp-118h] BYREF
  int v26; // [rsp+48h] [rbp-110h]
  int v27; // [rsp+4Ch] [rbp-10Ch]
  char v28; // [rsp+50h] [rbp-108h]
  _QWORD *v29; // [rsp+60h] [rbp-F8h]
  __int128 v30; // [rsp+68h] [rbp-F0h] BYREF
  void *v31[2]; // [rsp+78h] [rbp-E0h] BYREF
  void *v32[2]; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+98h] [rbp-C0h]
  LPWSTR v34[4]; // [rsp+A8h] [rbp-B0h] BYREF
  _QWORD Src[9]; // [rsp+C8h] [rbp-90h] BYREF
  _WORD v36[3]; // [rsp+112h] [rbp-46h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v29 = a2;
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
  {
    *(_QWORD *)v24 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v8,
      byte_1803F8800,
      v9,
      v10,
      (__int64)v24);
  }
  v11 = *(_DWORD *)(a1 + 800);
  v12 = v11 + 1;
  v13 = -1;
  if ( v11 + 1 < v11 )
    v12 = -1;
  *(_DWORD *)(a1 + 800) = v12;
  try
  {
    std::wstring::wstring(v34, a3);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v34, 1, 0LL);
    v14 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v36, a4);
    std::wstring::wstring(v32, v14, v36);
    *(_OWORD *)v24 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_aggDataFileSuffix;
    Microsoft::Diagnostics::operator+(Src, (__int64)v32, (__m128i *)v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
    *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v31);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(v34, (__int64)v24);
    if ( appended < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x991,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)appended,
        v23);
    *(_OWORD *)v32 = 0LL;
    v33 = 0LL;
    *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v34, v31);
    BytesFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile((__m128i *)v24, v32);
    if ( BytesFromFile < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x994,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)BytesFromFile,
        v23);
    v17 = (void **)v32[0];
    v18 = LODWORD(v32[1]) - LODWORD(v32[0]);
    v19 = *(_DWORD *)(a1 + 792);
    if ( v19 + LODWORD(v32[1]) - LODWORD(v32[0]) >= v19 )
      v13 = v19 + LODWORD(v32[1]) - LODWORD(v32[0]);
    *(_DWORD *)(a1 + 792) = v13;
    lpMem = 0LL;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                      0,
                                      v17,
                                      v18,
                                      (struct JsonBuilder *)&lpMem);
    if ( JsonBuilderFromBufferOrString < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x99C,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)JsonBuilderFromBufferOrString,
        v23);
    *(_QWORD *)v24 = &lpMem;
    v24[2] = 0;
    Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary(
      (std::_Ref_count_base **)&v30,
      (__int64 *)&lpMem,
      (__int64)v24);
    *a2 = v30;
    v30 = 0LL;
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    std::vector<unsigned char>::_Tidy((__int64)v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
    result = a2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9A2,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v21);
    result = v29;
    *v29 = 0LL;
    result[1] = 0LL;
  }
  return result;
}
