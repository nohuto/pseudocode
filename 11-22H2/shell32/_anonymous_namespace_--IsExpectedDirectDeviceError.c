/*
 * XREFs of _anonymous_namespace_::IsExpectedDirectDeviceError @ 0x1800E2B48
 * Callers:
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x18014F0D4 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$125 @ 0x1801885B0 (_PaintBatch--ApplyMonitorBrush_--_1_--catch$125.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsExpectedDirectDeviceError(int a1)
{
  return a1 == -2005270523 || a1 == -2005270521 || a1 == -2003238900;
}
