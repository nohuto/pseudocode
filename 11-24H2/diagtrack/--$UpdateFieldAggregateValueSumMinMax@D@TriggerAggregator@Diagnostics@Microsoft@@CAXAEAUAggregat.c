/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@D@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802CEE5C
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18011E180 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x180128C64 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<char>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  _QWORD *v4; // rdi
  int v5; // esi
  char *v6; // r8
  int v7; // edx
  bool v8; // cc
  __int64 result; // rax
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
  v5 = **(char **)(a2 + 8);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
    (__int64 **)(a1 + 136),
    &v13,
    &v14);
  if ( v13 == *v4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      888LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v11);
  v6 = *(char **)(v13 + 40);
  if ( *(_QWORD *)(v13 + 48) - (_QWORD)v6 != 1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      891LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v11);
  v7 = *v6;
  switch ( a3 )
  {
    case 6:
      v8 = (char)v7 < (char)v5;
      break;
    case 5:
      v8 = (char)v5 < (char)v7;
      break;
    case 4:
      result = (unsigned int)(v7 + v5);
      if ( (v5 & 0x80u) != 0 )
      {
        if ( (int)result > v7 )
        {
          v10 = 0x80;
          goto LABEL_21;
        }
      }
      else if ( (int)result < v7 )
      {
        v10 = 127;
        goto LABEL_21;
      }
      v10 = v5 + v7;
      goto LABEL_21;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        868LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v11);
  }
  result = (unsigned __int8)v7;
  v10 = v5;
  if ( !v8 )
    v10 = *v6;
LABEL_21:
  *v6 = v10;
  return result;
}
