/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x18007BD10
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18007B354 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x18007B730 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18007C068 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C15A8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800C3088 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$125 @ 0x180188AAD (_PaintBatch--ApplyMonitorBrush_--_1_--catch$125.c)
 *     ??C?$tip_test@U_tip_PaintWallpaperTest@@@tip@@QEAA?AV?$test_data_control@U_tip_PaintWallpaperTest@@@1@XZ @ 0x1805FC990 (--C-$tip_test@U_tip_PaintWallpaperTest@@@tip@@QEAA-AV-$test_data_control@U_tip_PaintWallpaperTes.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@QEAA@XZ @ 0x18007BE54 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@QEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_PaintWallpaperTest>::ensure_data(_QWORD *a1)
{
  char *v2; // rax
  std::_Ref_count_base *v3; // rcx

  if ( !*a1 )
  {
    v2 = (char *)operator new(0xD0uLL);
    if ( v2 )
      v2 = (char *)std::_Ref_count_obj2<tip::details::test_merged_data<_tip_PaintWallpaperTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_PaintWallpaperTest>>(v2);
    *a1 = v2 + 16;
    v3 = (std::_Ref_count_base *)a1[1];
    a1[1] = v2;
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  return a1;
}
