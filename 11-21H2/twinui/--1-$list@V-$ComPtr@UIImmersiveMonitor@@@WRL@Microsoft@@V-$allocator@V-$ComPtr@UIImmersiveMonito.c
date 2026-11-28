/*
 * XREFs of ??1?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801893A0
 * Callers:
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$14 @ 0x1800DDC81 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$14.c)
 * Callees:
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800932D0 (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 */

void __fastcall std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::~list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
        void **a1)
{
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((__int64)a1);
  operator delete(*a1);
}
