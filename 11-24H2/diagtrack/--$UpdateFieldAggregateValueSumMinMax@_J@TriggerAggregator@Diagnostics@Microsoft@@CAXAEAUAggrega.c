/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@_J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18011E570
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18011E180 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

signed __int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<__int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  __int64 *v3; // r9
  __int64 *v4; // rcx
  __int64 v5; // rdx
  __int64 *v6; // rax
  signed __int64 *v7; // r9
  signed __int64 result; // rax
  __int64 v9; // rcx
  bool v10; // cc
  bool v11; // zf
  bool v12; // of
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_QWORD *)a2 != 8LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x370,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v13);
  v3 = *(__int64 **)(a1 + 136);
  v4 = v3;
  v5 = **(_QWORD **)(a2 + 8);
  v6 = (__int64 *)v3[1];
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( *((_BYTE *)v6 + 32) < a3 )
    {
      v6 = (__int64 *)v6[2];
    }
    else
    {
      v4 = v6;
      v6 = (__int64 *)*v6;
    }
  }
  if ( *((_BYTE *)v4 + 25) || a3 < *((_BYTE *)v4 + 32) || v4 == v3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x378,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v13);
  v7 = (signed __int64 *)v4[5];
  if ( v4[6] - (_QWORD)v7 != 8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x37B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v13);
  result = *v7;
  if ( a3 == 6 )
  {
    v10 = result < v5;
    goto LABEL_20;
  }
  if ( a3 == 5 )
  {
    v10 = v5 < result;
LABEL_20:
    if ( v10 )
      result = v5;
    goto LABEL_22;
  }
  if ( a3 != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x364,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL,
      v13);
  v9 = v5 + result;
  if ( v5 < 0 )
  {
    v12 = __OFSUB__(v9, result);
    v11 = v9 == result;
    result = 0x8000000000000000uLL;
    if ( !((v5 < 0) ^ v12 | v11) )
      goto LABEL_22;
  }
  else if ( v9 < result )
  {
    result = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_22;
  }
  result = v9;
LABEL_22:
  *v7 = result;
  return result;
}
