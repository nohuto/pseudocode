/*
 * XREFs of ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$09@std@@VJsonConstIterator@@@Z @ 0x1802ABAE8
 * Callers:
 *     ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x1802AE7A4 (-StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180069704 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AggregateField::AggregateField(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdi

  *(_DWORD *)a1 = a2;
  v4 = *(_QWORD **)a3;
  v5 = *(unsigned int *)(a3 + 8);
  std::wstring::wstring(
    (_QWORD *)(a1 + 8),
    (const void *)(**(_QWORD **)a3 + 4 * (v5 + 3)),
    *(_DWORD *)(**(_QWORD **)a3 + 4 * v5 + 4) & 0xFFFFFF);
  *(_DWORD *)(a1 + 40) = *(unsigned __int8 *)(*v4 + 4 * v5 + 7);
  *(_QWORD *)(a1 + 48) = *(unsigned int *)(*v4 + 4 * v5 + 8);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_WORD *)(a1 + 104) = 0;
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)(a1 + 136));
  return a1;
}
