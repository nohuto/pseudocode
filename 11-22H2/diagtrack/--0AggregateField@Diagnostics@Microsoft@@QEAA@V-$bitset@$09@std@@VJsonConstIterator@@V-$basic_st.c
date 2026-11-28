/*
 * XREFs of ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$09@std@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x18027F3C4
 * Callers:
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x180286574 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180069704 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801BAF3C (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802352AC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@KV-$allocator@K@std@@@std@@AEAAX_KAEBU_Val.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AggregateField::AggregateField(
        __int64 a1,
        int a2,
        __int64 a3,
        __m128i *a4,
        __int64 *a5)
{
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  size_t v14; // rbx

  *(_DWORD *)a1 = a2;
  v7 = *(_QWORD **)a3;
  v8 = *(unsigned int *)(a3 + 8);
  std::wstring::wstring(
    (_QWORD *)(a1 + 8),
    (const void *)(**(_QWORD **)a3 + 4 * (v8 + 3)),
    *(_DWORD *)(**(_QWORD **)a3 + 4 * v8 + 4) & 0xFFFFFF);
  *(_DWORD *)(a1 + 40) = *(unsigned __int8 *)(*v7 + 4 * v8 + 7);
  *(_QWORD *)(a1 + 48) = *(unsigned int *)(*v7 + 4 * v8 + 8);
  std::vector<std::string>::vector<std::string>(a1 + 56, a5);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  std::wstring::wstring((_QWORD *)(a1 + 104), a4);
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)(a1 + 136));
  v9 = ((__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5) + 1;
  v10 = *(_QWORD *)(a1 + 88);
  v11 = *(_QWORD *)(a1 + 80);
  v12 = (v10 - v11) >> 2;
  if ( v9 < v12 )
  {
    v13 = v11 + 4 * v9;
LABEL_7:
    *(_QWORD *)(a1 + 88) = v13;
    return a1;
  }
  if ( v9 > v12 )
  {
    if ( v9 <= (*(_QWORD *)(a1 + 96) - v11) >> 2 )
    {
      v14 = 4 * (v9 - v12);
      memset_0(*(void **)(a1 + 88), 0, v14);
      v13 = v14 + v10;
      goto LABEL_7;
    }
    std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
      (const void **)(a1 + 80),
      ((__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5) + 1);
  }
  return a1;
}
