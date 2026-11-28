/*
 * XREFs of ??$?0$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@1@$0A@@?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@1@@Z @ 0x18013F6B0
 * Callers:
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x180129CB4 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 * Callees:
 *     ??0?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18013F6DC (--0-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@AEBV01@@Z.c)
 */

_OWORD *__fastcall std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
        _OWORD *a1,
        _OWORD *a2,
        __int64 a3)
{
  *a1 = *a2;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(a1 + 1, a3);
  return a1;
}
