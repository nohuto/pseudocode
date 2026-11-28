/*
 * XREFs of ??0?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEBV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x18018392C
 * Callers:
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020F0D8 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x18020F57C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 * Callees:
 *     ??$_Range_construct_or_tidy@PEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@0Uforward_iterator_tag@1@@Z @ 0x1801837B8 (--$_Range_construct_or_tidy@PEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

_QWORD *__fastcall std::vector<std::wstring>::vector<std::wstring>(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  v2 = a2[1];
  v3 = *a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<std::wstring>::_Range_construct_or_tidy<std::wstring const *>((__int64)a1, v3, v2);
  return a1;
}
