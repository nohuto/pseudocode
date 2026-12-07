/*
 * XREFs of ?Size@?$consume_Windows_UI_Composition_ICompositionDrawingSurface@UICompositionDrawingSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface<winrt::Windows::UI::Composition::ICompositionDrawingSurface>::Size(
        _QWORD *a1,
        _QWORD *a2)
{
  signed int v3; // eax

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 64LL))(*a1);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  return a2;
}
