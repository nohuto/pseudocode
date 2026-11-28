/*
 * XREFs of ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ @ 0x18012E010
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0994 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800C37B8 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 *     ??1MonitorData@PaintBatch@@QEAA@XZ @ 0x1800C3A60 (--1MonitorData@PaintBatch@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXXZ @ 0x1800D5490 (-_Tidy@-$vector@UMonitorData@PaintBatch@@V-$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAX.c)
 *     __anonymous_namespace_::GetSerializedArgs_::_1_::dtor$0 @ 0x180130282 (__anonymous_namespace_--GetSerializedArgs_--_1_--dtor$0.c)
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$1 @ 0x180147926 (_CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _CCompositionWallpaperWindow::Initialize_::_1_::dtor$0 @ 0x18015E083 (_CCompositionWallpaperWindow--Initialize_--_1_--dtor$0.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$2 @ 0x1801605E6 (_CompositionDevice--Initialize_--_1_--dtor$2.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$1 @ 0x180188401 (_Wallpaper2--CreateDevice_--_1_--dtor$1.c)
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x1805FBAE0 (--$_Destroy_range@V-$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatc.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@winrt@@AEAAXXZ @ 0x180134004 (-unconditional_release_ref@-$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@.c)
 */

__int64 __fastcall winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref();
  return result;
}
