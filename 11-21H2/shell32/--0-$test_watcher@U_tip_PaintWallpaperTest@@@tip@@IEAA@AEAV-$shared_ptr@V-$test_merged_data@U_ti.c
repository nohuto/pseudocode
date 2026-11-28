/*
 * XREFs of ??0?$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@@Z @ 0x18006B920
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18006B728 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x1800A5DA0 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800D9E1C (-PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall tip::test_watcher<_tip_PaintWallpaperTest>::test_watcher<_tip_PaintWallpaperTest>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax

  *a1 = &tip::test_watcher<_tip_DisableSpotlightCollectionTest>::`vftable';
  v4 = a1 + 1;
  v5 = *a2;
  *v4 = 0LL;
  v4[1] = a1;
  v4[2] = 0LL;
  *((_DWORD *)v4 + 6) = 0;
  v4[4] = 0LL;
  if ( v5 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v4);
  a1[6] = 0LL;
  a1[7] = 0LL;
  v6 = a2[1];
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  a1[6] = *a2;
  a1[7] = a2[1];
  return a1;
}
