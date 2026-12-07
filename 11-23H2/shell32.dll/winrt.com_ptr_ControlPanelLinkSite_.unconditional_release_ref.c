/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ
 * Callers:
 *     ??1?$com_ptr@VControlPanelLinkSite@@@winrt@@QEAA@XZ
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ??4?$com_ptr@VControlPanelLinkSite@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4?$com_ptr@VPaintBatch@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 *     ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 *     _lambda_08827bb3d051c6fd63a4041ae7ab8be9_::__lambda_08827bb3d051c6fd63a4041ae7ab8be9_
 *     SHRunDLLProcessEx
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::_CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___
 *     winrt::com_ptr__anonymous_namespace_::ShellExecuteSite_::_com_ptr__anonymous_namespace_::ShellExecuteSite_
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
