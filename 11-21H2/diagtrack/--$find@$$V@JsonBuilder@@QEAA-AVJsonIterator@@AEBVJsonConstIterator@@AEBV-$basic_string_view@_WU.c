/*
 * XREFs of ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210
 * Callers:
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18009431C (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18009C178 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E28E8 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1800F5724 (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180102950 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801045C0 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x18014742C (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18015A628 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016131C (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x1801694AC (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     ?HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180173A10 (-HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@.c)
 *     ??$MoveJsonElement@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@QEAAJVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N01@Z @ 0x180195650 (--$MoveJsonElement@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics.c)
 *     ?NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180197184 (-NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV-$basic_string_view@.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801972CC (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801D4704 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801E1F34 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18020B910 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180225CC4 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180237200 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180276418 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18027BA1C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802822A8 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-_ea_1802822A8.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x180282680 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W_ea_180282680.c)
 * Callees:
 *     <none>
 */

__m128i *__fastcall JsonBuilder::find<>(__int64 a1, __m128i *a2, __int64 a3, __m128i *a4)
{
  __int64 v7; // rdx
  __int32 v8; // esi
  __int64 v9; // r14
  int v10; // ebp
  __int64 v11; // rax
  unsigned __int32 i; // r11d
  __int64 v13; // r10
  unsigned __int64 v14; // xmm0_8
  unsigned __int64 v15; // r9
  unsigned __int16 *v16; // rcx
  unsigned __int16 v17; // dx
  __m128i *result; // rax
  __m128i v19; // [rsp+0h] [rbp-28h]

  if ( *(_QWORD *)a3 != a1 )
    __int2c();
  v7 = *(unsigned int *)(a3 + 8);
  v8 = 0;
  if ( *(_DWORD *)(a1 + 8) )
  {
    v9 = *(_QWORD *)a1;
    if ( *(_BYTE *)(*(_QWORD *)a1 + 4 * v7 + 7) >= 0xFEu )
    {
      v10 = *(_DWORD *)(v9 + 4 * v7 + 8);
      v11 = (unsigned int)v7 + ((2 * (*(_DWORD *)(v9 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v11 != v10 )
      {
        for ( i = *(_DWORD *)(v9 + 4 * v11); ; i = *(_DWORD *)v13 )
        {
          v13 = v9 + 4LL * i;
          if ( *(_BYTE *)(v13 + 7) != 0xFD )
          {
            v19 = *a4;
            v14 = _mm_srli_si128(*a4, 8).m128i_u64[0];
            v15 = v14;
            if ( (*(_DWORD *)(v13 + 4) & 0xFFFFFF) == v14 )
            {
              v16 = (unsigned __int16 *)a4->m128i_i64[0];
              if ( !v14 )
              {
LABEL_16:
                v8 = i;
                break;
              }
              while ( 1 )
              {
                v17 = *(unsigned __int16 *)((char *)v16 + v13 + 12 - v19.m128i_i64[0]);
                if ( v17 < *v16 || v17 > *v16 )
                  break;
                if ( v15 == 1 )
                  goto LABEL_16;
                --v15;
                ++v16;
              }
            }
          }
          if ( i == v10 )
            break;
        }
      }
    }
  }
  v19.m128i_i64[0] = a1;
  result = a2;
  v19.m128i_i32[2] = v8;
  *a2 = v19;
  return result;
}
