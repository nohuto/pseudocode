/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAGGGVFieldAggregationMode@12@@Z @ 0x180298BD0
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C560 (--$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<unsigned short>(
        unsigned __int16 a1,
        unsigned __int16 a2,
        char a3)
{
  unsigned __int16 v3; // r9
  bool v4; // cf
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( a3 == 6 )
  {
    v4 = a1 < a2;
    goto LABEL_5;
  }
  if ( a3 == 5 )
  {
    v4 = a2 < a1;
LABEL_5:
    if ( !v4 )
      return a1;
    return v3;
  }
  if ( a3 != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL,
      v6);
  if ( a1 + (unsigned int)a2 >= a1 )
    return (unsigned __int16)(a1 + a2);
  else
    return (unsigned __int16)-1;
}
