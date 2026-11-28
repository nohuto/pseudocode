/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@N@TriggerAggregator@Diagnostics@Microsoft@@CANNNVFieldAggregationMode@12@@Z @ 0x180298D3C
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@N@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C914 (--$UpdateFieldAggregateValueSumMinMax@N@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<double>(
        double a1,
        double a2,
        char a3)
{
  bool v3; // cc
  __int128 v4; // xmm2
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == 6 )
  {
    v3 = a2 <= a1;
    goto LABEL_5;
  }
  if ( a3 == 5 )
  {
    v3 = a1 <= a2;
LABEL_5:
    if ( v3 )
      *(_OWORD *)&a2 = *(_OWORD *)&a1;
    return *(__m128 *)&a2;
  }
  if ( a3 != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL,
      v6);
  if ( a2 < 0.0 )
  {
    *((double *)&v4 + 1) = *(&a2 + 1);
    *(double *)&v4 = a2 + a1;
  }
  else
  {
    *((double *)&v4 + 1) = *(&a1 + 1);
    *(double *)&v4 = a1 + a2;
    if ( a1 > a1 + a2 )
    {
      *(_OWORD *)&a2 = *(unsigned __int64 *)&DOUBLE_1_797693134862316e308;
      return *(__m128 *)&a2;
    }
  }
  if ( a2 >= 0.0 || *(double *)&v4 <= a1 )
    *(_OWORD *)&a2 = v4;
  else
    *(_OWORD *)&a2 = *(unsigned __int64 *)&DOUBLE_2_225073858507201eN308;
  return *(__m128 *)&a2;
}
