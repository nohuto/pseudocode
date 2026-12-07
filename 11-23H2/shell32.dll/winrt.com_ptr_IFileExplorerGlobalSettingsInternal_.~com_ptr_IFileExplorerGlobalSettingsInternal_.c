/*
 * XREFs of ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z
 *     ??1MonitorData@PaintBatch@@QEAA@XZ
 *     ?_Tidy@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXXZ
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z
 *     __anonymous_namespace_::GetSerializedArgs_::_1_::dtor$0
 *     _CCompositionWallpaperWindow::Initialize_::_1_::dtor$0
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$1
 *     _CompositionDevice::Initialize_::_1_::dtor$2
 *     _Wallpaper2::CreateDevice_::_1_::dtor$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref(a1);
  }
  return result;
}
