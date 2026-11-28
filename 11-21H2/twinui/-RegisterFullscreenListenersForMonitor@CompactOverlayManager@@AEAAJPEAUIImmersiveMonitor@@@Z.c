/*
 * XREFs of ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800359C4
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180035B30 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180189880 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x18003586C (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayMa.c)
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x180035A34 (-push_back@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFu.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180073408 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::RegisterFullscreenListenersForMonitor(
        CompactOverlayManager *this,
        IUnknown *a2)
{
  int v3; // ebx
  FullscreenEventListener *v5; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v6; // [rsp+38h] [rbp+10h] BYREF
  struct CompactOverlayManager *v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  v5 = 0LL;
  v7 = this;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
         &v5,
         &v6,
         &v7);
  if ( v3 >= 0 )
  {
    std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::push_back((char *)this + 792, &v5);
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v5);
  return (unsigned int)v3;
}
