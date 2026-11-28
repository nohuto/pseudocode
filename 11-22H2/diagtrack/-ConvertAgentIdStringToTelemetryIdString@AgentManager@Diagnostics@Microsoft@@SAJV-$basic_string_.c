/*
 * XREFs of ?ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180141FEC
 * Callers:
 *     ?GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEBVScenarioInst@23@@Z @ 0x1800FB16C (-GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801419F0 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803364A0 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9790 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DDD0C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1801F0968 (-MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::ConvertAgentIdStringToTelemetryIdString(
        __m128i *a1,
        void **a2)
{
  unsigned __int64 v4; // xmm0_8
  __int64 v5; // r8
  int v6; // eax
  const char *v7; // r9
  __m128i *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  int v12[4]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v12 = *(_OWORD *)&off_180375EF0;
  v4 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v5 = 3LL;
  if ( v4 <= 3 )
    v5 = v4;
  v6 = _o__wcsnicmp(a1->m128i_i64[0], L"all", v5);
  try
  {
    if ( !v6 && (_DWORD)v4 == v12[2] )
    {
      std::wstring::assign(
        a2,
        Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue,
        _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue, 8).m128i_u64[0]);
      return 0LL;
    }
    *(_OWORD *)v12 = *(_OWORD *)&off_1803806B0;
    v13 = *a1;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v13, (__m128i *)v12) )
    {
      v8 = (__m128i *)std::wstring_view::substr(a1->m128i_i64, &v13, 6uLL, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::assign<std::wstring_view,0>(a2, v8);
      return 0LL;
    }
    v13 = *(__m128i *)&off_1803806A0;
    *(__m128i *)v12 = *a1;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__m128i *)v12, &v13) )
    {
      std::wstring_view::substr(a1->m128i_i64, &v13, 6uLL, 0xFFFFFFFFFFFFFFFFuLL);
      v9 = Microsoft::Diagnostics::Utils::Container::MapLegacyContainerOwnerToTelemetryId(&v13, a2);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6AF,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v9);
        return v10;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B3,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6B8,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v7);
  }
  return result;
}
