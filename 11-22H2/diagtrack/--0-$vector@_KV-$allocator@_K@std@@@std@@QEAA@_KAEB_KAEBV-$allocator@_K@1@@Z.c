/*
 * XREFs of ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x1801821B0
 * Callers:
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801813BC (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180197C20 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1801438C4 (--1-$_Tidy_guard@V-$vector@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?_Buy_nonzero@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_K@Z @ 0x180183BD8 (-_Buy_nonzero@-$vector@_KV-$allocator@_K@std@@@std@@AEAAX_K@Z.c)
 */

__int64 std::vector<unsigned __int64>::vector<unsigned __int64>(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v4; // rbx
  _QWORD *v6; // rdi
  size_t v7; // rbx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v4 = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a2 )
  {
    std::vector<unsigned __int64>::_Buy_nonzero();
    v6 = *(_QWORD **)a1;
    if ( *a3 )
    {
      do
      {
        *v6++ = *a3;
        --v4;
      }
      while ( v4 );
    }
    else
    {
      v7 = 8 * v4;
      memset_0(*(void **)a1, 0, v7);
      v6 = (_QWORD *)((char *)v6 + v7);
    }
    v9 = 0LL;
    *(_QWORD *)(a1 + 8) = v6;
    std::_Tidy_guard<std::vector<unsigned __int64>>::~_Tidy_guard<std::vector<unsigned __int64>>((__int64 *)va);
  }
  return a1;
}
