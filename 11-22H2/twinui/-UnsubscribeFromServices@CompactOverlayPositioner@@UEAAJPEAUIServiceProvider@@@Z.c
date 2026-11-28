/*
 * XREFs of ?UnsubscribeFromServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180090830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?clear@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAXXZ @ 0x180090888 (-clear@-$list@UViewSizeConstraintsPair@@V-$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAX.c)
 */

__int64 __fastcall CompactOverlayPositioner::UnsubscribeFromServices(
        CompactOverlayPositioner *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 64);
  std::list<ViewSizeConstraintsPair>::clear((char *)this + 144);
  std::list<ViewSizeConstraintsPair>::clear((char *)this + 160);
  return 0LL;
}
