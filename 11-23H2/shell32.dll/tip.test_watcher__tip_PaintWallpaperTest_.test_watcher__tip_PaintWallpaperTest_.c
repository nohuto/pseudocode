/*
 * XREFs of ??0?$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@@Z
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 *     ?EndBatch@PaintBatch@@QEAAXXZ
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 */

struct wil::details::IFailureCallback *__fastcall tip::test_watcher<_tip_PaintWallpaperTest>::test_watcher<_tip_PaintWallpaperTest>(
        struct wil::details::IFailureCallback *a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &tip::test_watcher<GraphRecentItems::_tip_RegionalPolicyCheckTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    *a2 != 0LL);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)a1 + 3, a2);
  return a1;
}
