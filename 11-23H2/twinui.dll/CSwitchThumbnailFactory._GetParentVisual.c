/*
 * XREFs of ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z
 * Callers:
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateDesktopThumbnailFromVisual@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIDCompositionVisual@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PEAUITabController@4567@PEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateTaskGroupThumbnail_Legacy@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@PEAPEAUHWND__@@IPEAPEAU2@@Z
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@PEAPEAU2@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSwitchThumbnailFactory::_GetParentVisual(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct IDCompThumbnailParent **a3)
{
  struct IDCompThumbnailParent **v4; // rbx

  if ( a2 )
  {
    return (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *))a2)(
             a2,
             &GUID_38a79386_a248_440a_a519_4ce1ec3f327c);
  }
  v4 = (struct IDCompThumbnailParent **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 2);
  *a3 = *v4;
  return 0LL;
}
