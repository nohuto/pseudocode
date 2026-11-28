/*
 * XREFs of ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180031AB0
 * Callers:
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180024CC8 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x180028550 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180030D20 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18004DC30 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180092440 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800F16C8 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x18010EB80 (-Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180115510 (-Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801EE7E4 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x18021F9F0 (-Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x18021FD40 (-Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802296B0 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802297A0 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z @ 0x180237398 (-ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x18024239C (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ??$CreateBucketBoundaryString@_K@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x18027D64C (--$CreateBucketBoundaryString@_K@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$cha.c)
 *     ??$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x18027DC0C (--$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJs.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x180280510 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802AA0B0 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD530 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802B0E34 (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802B5838 (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800228F4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9898 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall JsonImplementType<unsigned __int64>::ConvertTo(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // eax
  unsigned __int64 *v5; // r8
  int v6; // edx
  unsigned __int64 v7; // rax
  int v8; // edx
  int v9; // edx
  char result; // al
  unsigned __int64 v11; // rax
  int v12; // eax
  unsigned __int64 v13; // rax
  double Unchecked; // xmm0_8
  unsigned __int64 v15; // rdx

  v4 = *(unsigned __int8 *)(a1 + 7);
  v5 = a2;
  if ( v4 != 246 )
  {
    v12 = v4 - 247;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        Unchecked = JsonImplementType<double>::GetUnchecked(a1, a2, a2, a4);
        if ( Unchecked >= 0.0 && Unchecked < 1.844674407370955e19 )
        {
          v15 = 0LL;
          if ( Unchecked >= 9.223372036854776e18 )
          {
            Unchecked = Unchecked - 9.223372036854776e18;
            if ( Unchecked < 9.223372036854776e18 )
              v15 = 0x8000000000000000uLL;
          }
          v11 = v15 + (unsigned int)(int)Unchecked;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v13 = JsonImplementType<__int64>::GetUnchecked(a1);
      *v5 = v13;
      if ( v13 < 0x8000000000000000uLL )
        return 1;
    }
    result = 0;
    *v5 = 0LL;
    return result;
  }
  v6 = *(_DWORD *)(a1 + 8);
  v7 = (2 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 0xFFFFFF) + 15) >> 2;
  if ( v6 == 8 )
  {
    v11 = *(_QWORD *)(a1 + 4 * v7);
LABEL_8:
    *v5 = v11;
    return 1;
  }
  v8 = v6 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 == 2 )
      {
        *v5 = *(unsigned int *)(a1 + 4 * v7);
        return 1;
      }
      v11 = 0LL;
      goto LABEL_8;
    }
    *v5 = *(unsigned __int16 *)(a1 + 4 * v7);
    return 1;
  }
  else
  {
    *v5 = *(unsigned __int8 *)(a1 + 4 * v7);
    return 1;
  }
}
