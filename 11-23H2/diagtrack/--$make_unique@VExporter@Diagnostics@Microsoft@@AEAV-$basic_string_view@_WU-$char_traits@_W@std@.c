/*
 * XREFs of ??$make_unique@VExporter@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x18028C5D8
 * Callers:
 *     ?LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18028CB74 (-LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::Exporter,std::wstring_view &,0>(_QWORD *a1, __m128i *a2)
{
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v6; // [rsp+50h] [rbp+8h]

  v6 = operator new(0xB0uLL);
  v5 = *a2;
  std::wstring::wstring(v6, &v5);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v6 + 4));
  v6[14] = 0LL;
  v6[15] = 0LL;
  v6[16] = 0LL;
  v6[17] = 0LL;
  v6[18] = 0LL;
  v6[19] = 0LL;
  v6[20] = 0LL;
  *((_BYTE *)v6 + 168) = 0;
  *a1 = v6;
  return a1;
}
