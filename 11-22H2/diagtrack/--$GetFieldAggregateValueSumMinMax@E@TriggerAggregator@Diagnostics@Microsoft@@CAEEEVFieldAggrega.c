/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@E@TriggerAggregator@Diagnostics@Microsoft@@CAEEEVFieldAggregationMode@12@@Z @ 0x180299CCC
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@E@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029D588 (--$UpdateFieldAggregateValueSumMinMax@E@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<unsigned char>(
        unsigned __int8 a1,
        unsigned __int8 a2,
        char a3)
{
  bool v4; // cf
  unsigned __int8 v5; // cl
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == 6 )
  {
    v4 = a1 < a2;
    goto LABEL_5;
  }
  if ( a3 == 5 )
  {
    v4 = a2 < a1;
LABEL_5:
    v5 = a2;
    if ( !v4 )
      return a1;
    return v5;
  }
  if ( a3 != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL,
      v7);
  if ( a1 + (unsigned int)a2 >= a1 )
    return a2 + a1;
  else
    return -1;
}
