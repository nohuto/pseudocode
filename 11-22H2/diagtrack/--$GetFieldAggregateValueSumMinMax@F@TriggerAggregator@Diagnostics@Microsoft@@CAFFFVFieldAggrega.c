/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@F@TriggerAggregator@Diagnostics@Microsoft@@CAFFFVFieldAggregationMode@12@@Z @ 0x180299D38
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@F@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029D664 (--$UpdateFieldAggregateValueSumMinMax@F@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int16 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<short>(
        __int16 a1,
        __int16 a2,
        char a3)
{
  __int16 result; // ax
  bool v4; // cc
  int v5; // edx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = a2;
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
    return result;
  }
  if ( a3 != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL,
      v6);
  v5 = a1 + a2;
  if ( result < 0 )
  {
    if ( v5 > a1 )
      return 0x8000;
  }
  else if ( v5 < a1 )
  {
    return 0x7FFF;
  }
  result += a1;
  return result;
}
