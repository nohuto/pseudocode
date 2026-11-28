/*
 * XREFs of ?DoFieldAggregationCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@VFieldAggregationMode@23@@Z @ 0x1802A017C
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1802A2B70 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180168458 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x1802A7280 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationCount(__int64 a1, char a2)
{
  _QWORD *v2; // rbx
  int *v3; // rdx
  __int64 result; // rax
  int v5; // ecx
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v2 = (_QWORD *)(a1 + 136);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
    a1 + 136,
    &v9,
    &v10);
  if ( v9 == *v2 )
  {
    v6 = wil::verify_hresult<long>(0x80070490);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C4,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)v6,
      v7);
  }
  v3 = *(int **)(v9 + 40);
  if ( *(_QWORD *)(v9 + 48) - (_QWORD)v3 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C7,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v7);
  result = (unsigned int)*v3;
  v5 = result + 1;
  if ( (int)result + 1 < (unsigned int)result )
    v5 = -1;
  *v3 = v5;
  return result;
}
