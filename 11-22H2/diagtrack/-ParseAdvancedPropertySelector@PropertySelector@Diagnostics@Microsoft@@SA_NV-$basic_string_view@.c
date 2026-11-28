/*
 * XREFs of ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180251C44
 * Callers:
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180230FF8 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180253090 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$.c)
 *     ?ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266A98 (-ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-.c)
 *     ?GetDimensionDataItr@MarkupDimensionDef@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEAVITriggerInst@23@@Z @ 0x1802921E0 (-GetDimensionDataItr@MarkupDimensionDef@Diagnostics@Microsoft@@UEBA-AVJsonConstIterator@@AEAVITr.c)
 *     ?GetSourceFieldItr@MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEBVITriggerInst@23@@Z @ 0x180292740 (-GetSourceFieldItr@MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEBA-AVJsonConstIterator@@AEBVIT.c)
 *     ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x1802A0B10 (-ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITrigge.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1802A2B70 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DDD0C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180251820 (--R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

char __fastcall Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(__int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // r14
  char v4; // r9
  __int16 v5; // di
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rbx
  int v8; // esi
  __int64 v9; // rcx
  __m128i v11; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-20h] BYREF
  char v14; // [rsp+90h] [rbp+30h] BYREF
  char v15; // [rsp+98h] [rbp+38h] BYREF

  v2 = a1[1];
  v13[0] = &v15;
  v14 = 0;
  v13[1] = &v14;
  v4 = 0;
  v15 = 0;
  v5 = 0;
  v13[2] = a2;
  v6 = 0LL;
  v7 = 0LL;
  while ( v7 < v2 )
  {
    v8 = *(unsigned __int16 *)(*a1 + 2 * v7);
    if ( (unsigned __int16)(v8 - 46) <= 0x2Fu && (v9 = 0xA00000000001LL, _bittest64(&v9, (unsigned int)(v8 - 46))) )
    {
      if ( v6 < v7 )
      {
        v11 = *(__m128i *)std::wstring_view::substr(a1, v12, v6, v7 - v6);
        if ( !_lambda_952af8f3b097bde14eed39cc4b1a7f94_::operator()((__int64)v13, &v11) )
          return 0;
        v4 = v14;
      }
      if ( (_WORD)v8 == 91 )
      {
        if ( v4 || !v5 || v5 == 46 )
          return 0;
        v4 = 1;
      }
      else if ( (_WORD)v8 == 93 )
      {
        v4 = 0;
      }
      v6 = v7 + 1;
      v14 = v4;
      ++v7;
    }
    else
    {
      if ( v5 == 93 )
        return 0;
      ++v7;
    }
    v5 = v8;
  }
  if ( !v4 && v5 != 46 )
  {
    if ( v6 >= v2 )
      return 1;
    v11 = *(__m128i *)std::wstring_view::substr(a1, v12, v6, v2 - v6);
    if ( _lambda_952af8f3b097bde14eed39cc4b1a7f94_::operator()((__int64)v13, &v11) )
      return 1;
  }
  return 0;
}
