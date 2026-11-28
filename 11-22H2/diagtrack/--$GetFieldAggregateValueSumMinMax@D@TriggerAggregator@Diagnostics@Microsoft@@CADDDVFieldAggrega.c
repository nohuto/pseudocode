/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@D@TriggerAggregator@Diagnostics@Microsoft@@CADDDVFieldAggregationMode@12@@Z @ 0x180299C50
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@D@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029D4AC (--$UpdateFieldAggregateValueSumMinMax@D@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<char>(
        char a1,
        char a2,
        char a3)
{
  bool v4; // cc
  char v5; // cl
  int v6; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a3 )
  {
    case 6:
      v4 = a1 < a2;
      break;
    case 5:
      v4 = a2 < a1;
      break;
    case 4:
      v6 = a1 + a2;
      if ( a2 < 0 )
      {
        if ( v6 > a1 )
          return 0x80;
      }
      else if ( v6 < a1 )
      {
        return 127;
      }
      return a2 + a1;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x31C,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v8);
  }
  v5 = a2;
  if ( !v4 )
    return a1;
  return v5;
}
