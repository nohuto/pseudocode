/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@E@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802CEF84
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18011E180 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x180128C64 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned char>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  _QWORD *v4; // rdi
  int v5; // esi
  __int64 result; // rax
  char *v7; // r8
  unsigned int v8; // edx
  bool v9; // cf
  char v10; // cl
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF
  char v14; // [rsp+40h] [rbp+18h] BYREF

  v14 = a3;
  if ( *(_QWORD *)a2 != 1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      880LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v11);
  v4 = (_QWORD *)(a1 + 136);
  v5 = **(unsigned __int8 **)(a2 + 8);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
    (__int64 **)(a1 + 136),
    &v13,
    &v14);
  result = v13;
  if ( v13 == *v4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      888LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v11);
  v7 = *(char **)(v13 + 40);
  if ( *(_QWORD *)(v13 + 48) - (_QWORD)v7 != 1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      891LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v11);
  v8 = (unsigned __int8)*v7;
  if ( a3 == 6 )
  {
    v9 = (unsigned __int8)v8 < (unsigned __int8)v5;
    goto LABEL_11;
  }
  if ( a3 == 5 )
  {
    v9 = (unsigned __int8)v5 < (unsigned __int8)v8;
LABEL_11:
    v10 = v5;
    if ( !v9 )
      v10 = *v7;
    goto LABEL_18;
  }
  if ( a3 != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      868LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL,
      v11);
  result = v8 + v5;
  if ( (unsigned int)result >= v8 )
    v10 = v5 + v8;
  else
    v10 = -1;
LABEL_18:
  *v7 = v10;
  return result;
}
