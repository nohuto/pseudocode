/*
 * XREFs of ??$_Construct_in_place@VEventMonitor@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YAXAEAVEventMonitor@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18030DE94
 * Callers:
 *     ??$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18030E1F8 (--$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018BE28 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 */

Microsoft::Diagnostics::EventMonitor *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::EventMonitor,std::wstring &>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::EventMonitor *v2; // r9
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_OWORD *)std::wstring::operator std::wstring_view(a2);
  return Microsoft::Diagnostics::EventMonitor::EventMonitor(v2, &v4);
}
