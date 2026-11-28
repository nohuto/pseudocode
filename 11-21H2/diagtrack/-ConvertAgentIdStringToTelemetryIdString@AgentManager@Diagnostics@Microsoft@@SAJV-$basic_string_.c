/*
 * XREFs of ?ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180113E08
 * Callers:
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801122A8 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEBVScenarioInst@23@@Z @ 0x180113C6C (-GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F9D50 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$assign@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBVsz_wstring_view@@@Z @ 0x1800B18E4 (--$assign@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180111DA0 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1801E3D90 (-MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::ConvertAgentIdStringToTelemetryIdString(
        __m128i *a1,
        char **a2)
{
  unsigned __int64 v4; // rsi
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

  *(_OWORD *)v12 = *(_OWORD *)&off_180335CA0;
  v4 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v5 = v4;
  if ( v4 > 3 )
    v5 = 3LL;
  v6 = _o__wcsnicmp(a1->m128i_i64[0], L"all", v5);
  try
  {
    if ( !v6 && (_DWORD)v4 == v12[2] )
    {
      std::wstring::assign<sz_wstring_view,0>(
        a2,
        (__m128i *)&Microsoft::Diagnostics::AgentManager::k_allTelemetryIdsString);
      return 0LL;
    }
    *(_OWORD *)v12 = *(_OWORD *)&off_180340A70;
    v13 = *a1;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v13, (__m128i *)v12) )
    {
      v8 = (__m128i *)std::wstring_view::substr(a1, &v13, 6LL, -1LL);
      std::wstring::assign<std::wstring_view,0>((void **)a2, v8);
      return 0LL;
    }
    v13 = *(__m128i *)&off_180340A80;
    *(__m128i *)v12 = *a1;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__m128i *)v12, &v13) )
    {
      std::wstring_view::substr(a1, &v13, 6LL, -1LL);
      v9 = Microsoft::Diagnostics::Utils::Container::MapLegacyContainerOwnerToTelemetryId(&v13, a2);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x69A,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v9);
        return v10;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6A3,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v7);
  }
  return result;
}
