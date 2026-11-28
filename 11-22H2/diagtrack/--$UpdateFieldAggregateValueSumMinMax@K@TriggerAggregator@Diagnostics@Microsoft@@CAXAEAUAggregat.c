/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029D8F4
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x1802A0798 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180168458 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x1802A7280 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned long>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  _QWORD *v4; // rdi
  unsigned int v5; // esi
  __int64 result; // rax
  unsigned int *v7; // rdx
  unsigned int v8; // ecx
  bool v9; // cf
  unsigned int v10; // eax
  unsigned int v11; // eax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF
  char v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = a3;
  if ( *(_QWORD *)a2 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v12);
  v4 = (_QWORD *)(a1 + 136);
  v5 = **(_DWORD **)(a2 + 8);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
    a1 + 136,
    &v14,
    &v15);
  result = v14;
  if ( v14 == *v4 )
  {
    v11 = wil::verify_hresult<long>(0x80070490);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x330,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)v11,
      v12);
  }
  v7 = *(unsigned int **)(v14 + 40);
  if ( *(_QWORD *)(v14 + 48) - (_QWORD)v7 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x333,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v12);
  v8 = *v7;
  if ( a3 == 6 )
  {
    v9 = v8 < v5;
    goto LABEL_8;
  }
  if ( a3 == 5 )
  {
    v9 = v5 < v8;
LABEL_8:
    if ( !v9 )
      v5 = *v7;
    goto LABEL_14;
  }
  if ( a3 != 4 )
  {
    v10 = wil::verify_hresult<long>(0x80004001);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)v10,
      v12);
  }
  v5 += v8;
  result = v5;
  if ( v5 < v8 )
    v5 = -1;
LABEL_14:
  *v7 = v5;
  return result;
}
