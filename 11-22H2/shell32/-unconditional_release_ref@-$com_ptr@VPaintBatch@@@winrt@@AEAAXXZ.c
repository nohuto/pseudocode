/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VPaintBatch@@@winrt@@AEAAXXZ @ 0x1800CF36C
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18006E208 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ??4?$com_ptr@VPaintBatch@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800CF328 (--4-$com_ptr@VPaintBatch@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     winrt::com_ptr__anonymous_namespace_::ShellExecuteSite_::_com_ptr__anonymous_namespace_::ShellExecuteSite_ @ 0x18012E02C (winrt--com_ptr__anonymous_namespace_--ShellExecuteSite_--_com_ptr__anonymous_namespace_--ShellEx.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013061C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     _lambda_08827bb3d051c6fd63a4041ae7ab8be9_::__lambda_08827bb3d051c6fd63a4041ae7ab8be9_ @ 0x18014E820 (_lambda_08827bb3d051c6fd63a4041ae7ab8be9_--__lambda_08827bb3d051c6fd63a4041ae7ab8be9_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::_CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___ @ 0x18014E8AC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___--_CTask.c)
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x180155884 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 *     ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ @ 0x180155AB0 (-_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::com_ptr<PaintBatch>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
