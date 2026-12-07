/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@winrt@@AEAAXXZ
 * Callers:
 *     ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ
 *     ?Initialize@CCompositionWallpaperWindow@@IEAAJXZ
 *     ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 *     _anonymous_namespace_::GetSerializedArgs
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref(
        __int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
