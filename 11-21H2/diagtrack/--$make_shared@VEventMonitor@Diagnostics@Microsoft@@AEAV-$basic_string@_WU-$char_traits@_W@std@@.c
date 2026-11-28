/*
 * XREFs of ??$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1802C1B9C
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180138E84 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013840C (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::EventMonitor **__fastcall std::make_shared<Microsoft::Diagnostics::EventMonitor,std::wstring &>(
        Microsoft::Diagnostics::EventMonitor **a1,
        _QWORD *a2)
{
  _DWORD *v4; // rsi
  Microsoft::Diagnostics::EventMonitor *v5; // rbp
  __int64 v6; // rax
  __m128i v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = operator new(0x60uLL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<Microsoft::Diagnostics::EventMonitor>::`vftable';
  v5 = (Microsoft::Diagnostics::EventMonitor *)(v4 + 4);
  v6 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v8.m128i_i64[0] = (__int64)a2;
  v8.m128i_i64[1] = v6;
  Microsoft::Diagnostics::EventMonitor::EventMonitor(v5, &v8);
  *a1 = v5;
  a1[1] = (Microsoft::Diagnostics::EventMonitor *)v4;
  return a1;
}
