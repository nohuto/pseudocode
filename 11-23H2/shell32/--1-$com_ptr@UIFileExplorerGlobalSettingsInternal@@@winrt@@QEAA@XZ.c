/*
 * XREFs of ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ @ 0x18012EE10
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0264 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800C3088 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 *     ??1MonitorData@PaintBatch@@QEAA@XZ @ 0x1800C3330 (--1MonitorData@PaintBatch@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXXZ @ 0x1800D5C40 (-_Tidy@-$vector@UMonitorData@PaintBatch@@V-$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAX.c)
 *     __anonymous_namespace_::GetSerializedArgs_::_1_::dtor$0 @ 0x180131072 (__anonymous_namespace_--GetSerializedArgs_--_1_--dtor$0.c)
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$1 @ 0x180148436 (_CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _CCompositionWallpaperWindow::Initialize_::_1_::dtor$0 @ 0x18015E573 (_CCompositionWallpaperWindow--Initialize_--_1_--dtor$0.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$2 @ 0x180160AD6 (_CompositionDevice--Initialize_--_1_--dtor$2.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$1 @ 0x1801888FE (_Wallpaper2--CreateDevice_--_1_--dtor$1.c)
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x1805FB0E0 (--$_Destroy_range@V-$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatc.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@winrt@@AEAAXXZ @ 0x180134DD4 (-unconditional_release_ref@-$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@.c)
 */

__int64 __fastcall winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref();
  return result;
}
