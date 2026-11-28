/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAMMMVFieldAggregationMode@12@@Z @ 0x180298CAC
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C838 (--$UpdateFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<float>(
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
    v3 = *(float *)&a2 <= *(float *)&a1;
    goto LABEL_5;
  }
  if ( a3 == 5 )
  {
    v3 = *(float *)&a1 <= *(float *)&a2;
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
  if ( *(float *)&a2 < 0.0 )
  {
    v4 = *(_OWORD *)&a2;
    *(float *)&v4 = *(float *)&a2 + *(float *)&a1;
  }
  else
  {
    v4 = *(_OWORD *)&a1;
    *(float *)&v4 = *(float *)&a1 + *(float *)&a2;
    if ( *(float *)&a1 > (float)(*(float *)&a1 + *(float *)&a2) )
    {
      *(_OWORD *)&a2 = LODWORD(FLOAT_3_4028235e38);
      return *(__m128 *)&a2;
    }
  }
  if ( *(float *)&a2 >= 0.0 || *(float *)&v4 <= *(float *)&a1 )
    *(_OWORD *)&a2 = v4;
  else
    *(_OWORD *)&a2 = LODWORD(FLOAT_1_1754944eN38);
  return *(__m128 *)&a2;
}
