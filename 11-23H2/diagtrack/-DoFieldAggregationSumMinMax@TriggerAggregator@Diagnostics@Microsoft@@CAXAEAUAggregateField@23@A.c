/*
 * XREFs of ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@VFieldAggregationMode@23@@Z @ 0x18029F538
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1802A1990 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18029F5B8 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationSumMinMax(
        __int64 a1,
        __int64 a2,
        char a3)
{
  char *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v6 = JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v10,
    (__int64)v6,
    v7);
  LOBYTE(v8) = a3;
  return Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationSumMinMax(
           a1,
           *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
           &v10,
           v8);
}
