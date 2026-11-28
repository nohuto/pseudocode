/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CA_K_K0VFieldAggregationMode@12@@Z @ 0x180298E4C
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029CACC (--$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggrega.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<unsigned __int64>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        char a3)
{
  bool v3; // cf
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == 6 )
  {
    v3 = a1 < a2;
    goto LABEL_5;
  }
  if ( a3 == 5 )
  {
    v3 = a2 < a1;
LABEL_5:
    if ( !v3 )
      return a1;
    return a2;
  }
  if ( a3 != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL,
      v5);
  a2 += a1;
  if ( a2 < a1 )
    return -1LL;
  return a2;
}
