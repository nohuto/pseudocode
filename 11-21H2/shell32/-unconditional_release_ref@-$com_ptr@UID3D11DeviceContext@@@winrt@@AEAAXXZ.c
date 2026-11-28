/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0
 * Callers:
 *     ??1DeviceLostHelper@@QEAA@XZ @ 0x18005107C (--1DeviceLostHelper@@QEAA@XZ.c)
 *     ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z @ 0x180051FB8 (-WatchDevice@DeviceLostHelper@@QEAAXAEBU-$com_ptr@UIDXGIDevice@@@winrt@@@Z.c)
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x180052088 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800534C0 (-StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ.c)
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800536E8 (--4-$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ??1PaintBatch@@UEAA@XZ @ 0x1800A5C54 (--1PaintBatch@@UEAA@XZ.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800D9E1C (-PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 *     ?ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA?AU?$com_ptr@UIWICBitmap@@@winrt@@PEAUHBITMAP__@@@Z @ 0x1800D9F5C (-ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA-AU-$com_ptr@UIWICBitmap@@@winrt@@PEAUHBITMAP__@@@Z.c)
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmap@@@6@@Z @ 0x1800DE9B8 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x1800E2D80 (--$_Destroy_range@V-$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatc.c)
 *     ??1SharedPaintingState@@QEAA@XZ @ 0x1800E942C (--1SharedPaintingState@@QEAA@XZ.c)
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x180210F5C (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 *     ?CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180547464 (-CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x18056C164 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
