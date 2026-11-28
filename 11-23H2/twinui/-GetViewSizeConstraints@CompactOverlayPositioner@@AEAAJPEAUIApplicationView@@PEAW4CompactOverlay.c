/*
 * XREFs of ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x1801AD4A0
 * Callers:
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1801AB3CC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x1801ABD80 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x1801AF2A0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetViewSizeConstraints(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *a3)
{
  __int64 *v4; // rbx

  *(_DWORD *)a3 = 0;
  v4 = (__int64 *)*((_QWORD *)this + 23);
  while ( 1 )
  {
    v4 = (__int64 *)*v4;
    if ( v4 == *((__int64 **)this + 23) )
      break;
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v4[2], a2) )
    {
      *(_DWORD *)a3 = *((_DWORD *)v4 + 6);
      return 0LL;
    }
  }
  return 0LL;
}
