/*
 * XREFs of ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802A02AC
 * Callers:
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@@Z @ 0x1802A0254 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AE.c)
 *     ?MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0@Z @ 0x1802A28B4 (-MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180168458 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802569B4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x1802A7280 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rbx
  size_t v4; // rdi
  const void **v5; // rsi
  char *v6; // rbp
  __int64 v7; // rdx
  char *v8; // rcx
  char *v9; // rax
  size_t v10; // rbx
  unsigned __int8 result; // al
  __int64 v12; // rcx
  unsigned int v13; // eax
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v16; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v17; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_QWORD *)(a1 + 136);
  v16 = 2;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
    a1 + 136,
    &v17,
    &v16);
  if ( v17 == (_QWORD *)*v2 )
  {
    v13 = wil::verify_hresult<long>(0x80070490);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2CF,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)v13,
      v14);
  }
  v4 = *(_QWORD *)a2;
  v5 = (const void **)(v17 + 5);
  v6 = (char *)v17[6];
  v7 = v17[5];
  v8 = &v6[-v7];
  if ( *(_QWORD *)a2 >= (unsigned __int64)&v6[-v7] )
  {
    if ( *(_QWORD *)a2 <= (unsigned __int64)v8 )
      goto LABEL_9;
    if ( v4 > v17[7] - v7 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(v5, *(_QWORD *)a2);
      goto LABEL_9;
    }
    v10 = v4 - (_QWORD)v8;
    memset_0(v6, 0, v4 - (_QWORD)v8);
    v9 = &v6[v10];
  }
  else
  {
    v9 = (char *)(v7 + v4);
  }
  v5[1] = v9;
LABEL_9:
  result = (unsigned __int8)memcpy_0((void *)*v5, *(const void **)(a2 + 8), v4);
  if ( (unsigned int)dword_18044F228 > 4 )
  {
    result = tlgKeywordOn((__int64)&dword_18044F228, 1LL);
    if ( result )
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
               v12,
               byte_1803F8F14);
  }
  return result;
}
