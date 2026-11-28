/*
 * XREFs of ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x18004EB30
 * Callers:
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004ED20 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801AA02C (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004F03C (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall FullscreenEventListener::Unregister(FullscreenEventListener *this)
{
  SmartCookie::Unregister((FullscreenEventListener *)((char *)this + 48));
  SmartCookie::Unregister((FullscreenEventListener *)((char *)this + 176));
  return 0LL;
}
