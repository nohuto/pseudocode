/*
 * XREFs of ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x18018EED8
 * Callers:
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x18018E170 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x18019C20C (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??$?0AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV01@AEAV01@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@22@Z @ 0x180273A7C (--$-0AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV01@AEAV01@@-$_Tree_temp_node@V-$.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??1?$_Tidy_guard@V?$vector@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180166B50 (--1-$_Tidy_guard@V-$vector@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_raw@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1801906A8 (-_Buy_raw@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 */

_QWORD *std::vector<unsigned __int64>::vector<unsigned __int64>(_QWORD *a1, unsigned __int64 a2, _QWORD *a3, ...)
{
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = a2;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<void *>::_Buy_raw(a1, a2);
    v6 = (_QWORD *)*a1;
    do
    {
      *v6++ = *a3;
      --v4;
    }
    while ( v4 );
    v8 = 0LL;
    a1[1] = v6;
    std::_Tidy_guard<std::vector<unsigned __int64>>::~_Tidy_guard<std::vector<unsigned __int64>>((__int64 *)va);
  }
  return a1;
}
