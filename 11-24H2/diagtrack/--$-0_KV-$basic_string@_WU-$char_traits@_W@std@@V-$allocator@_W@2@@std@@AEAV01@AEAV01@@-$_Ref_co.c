/*
 * XREFs of ??$?0_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV01@AEAV01@@?$_Ref_count_obj2@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@QEAA@$$QEA_K$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV21@2@Z @ 0x1802CBF2C
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::MetricApiStorageEntry>::_Ref_count_obj2<Microsoft::Diagnostics::MetricApiStorageEntry>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r11
  __int64 v9; // r9
  __int128 v11; // [rsp+20h] [rbp-68h] BYREF
  __int128 v12; // [rsp+30h] [rbp-58h] BYREF
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::MetricApiStorageEntry>::`vftable';
  v6 = (_QWORD *)(a1 + 16);
  v13 = *(_OWORD *)std::wstring::operator std::wstring_view(a5);
  v12 = *(_OWORD *)std::wstring::operator std::wstring_view(v7);
  v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v8);
  *v6 = v9;
  std::wstring::wstring((__int64)(v6 + 1), &v11);
  std::wstring::wstring((__int64)(v6 + 5), &v12);
  std::wstring::wstring((__int64)(v6 + 9), &v13);
  return a1;
}
