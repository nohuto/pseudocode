/*
 * XREFs of ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180078290
 * Callers:
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180046208 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801492E0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x18017DD1C (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801B5D94 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x1801B6774 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x180203EC0 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     ?ThrottleScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@VScenarioThrottledReason@EnumDetails@23@@Z @ 0x180254298 (-ThrottleScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@VScena.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802578A0 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x18026CB04 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180274BC8 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
        int a1,
        __int64 a2,
        __m128i *a3,
        void *a4)
{
  __m128i v4; // xmm0
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 result; // rax
  int v11; // r10d
  _QWORD v12[2]; // [rsp+40h] [rbp-38h] BYREF
  int v13[4]; // [rsp+50h] [rbp-28h] BYREF
  int v14[4]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v4 = *a3;
  v12[0] = a3->m128i_i64[0];
  v12[1] = _mm_srli_si128(v4, 8).m128i_u64[0];
  *(_OWORD *)v13 = *(_OWORD *)a2;
  JsonBuilder::AddValue(a1 + 16, (int)v14, 0, (int)v13, (__int64)v12, 246, 1, a4);
  LOBYTE(v8) = 3;
  LOBYTE(v9) = 0;
  result = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v8, 0LL, v9);
  v15 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v11 )
    {
      *(__m128i *)v13 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               (int)v14,
               a2,
               (int)v13,
               &v15);
    }
  }
  return result;
}
