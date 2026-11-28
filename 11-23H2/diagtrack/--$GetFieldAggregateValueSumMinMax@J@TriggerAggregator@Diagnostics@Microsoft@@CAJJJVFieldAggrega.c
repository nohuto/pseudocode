/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAJJJVFieldAggregationMode@12@@Z @ 0x180298C40
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C63C (--$UpdateFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<long>(
        signed int a1,
        int a2,
        char a3)
{
  bool v3; // cc
  signed int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a3 )
  {
    case 6:
      v3 = a1 < a2;
      break;
    case 5:
      v3 = a2 < a1;
      break;
    case 4:
      v4 = a2 + a1;
      if ( a2 < 0 )
      {
        a2 = 0x80000000;
        if ( v4 > a1 )
          return (unsigned int)a2;
      }
      else if ( v4 < a1 )
      {
        return 0x7FFFFFFF;
      }
      return (unsigned int)v4;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x31C,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v6);
  }
  if ( !v3 )
    return (unsigned int)a1;
  return (unsigned int)a2;
}
