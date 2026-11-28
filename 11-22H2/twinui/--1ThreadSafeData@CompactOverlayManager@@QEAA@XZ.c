/*
 * XREFs of ??1ThreadSafeData@CompactOverlayManager@@QEAA@XZ @ 0x1801A9CA0
 * Callers:
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x1801A9BAC (--1CompactOverlayManager@@UEAA@XZ.c)
 * Callees:
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18004F184 (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18004F338 (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

void __fastcall CompactOverlayManager::ThreadSafeData::~ThreadSafeData(void **this)
{
  void *v2; // rcx

  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear((__int64)(this + 9));
  operator delete(this[9]);
  v2 = this[3];
  if ( v2 )
  {
    operator delete(v2);
    this[3] = 0LL;
    this[4] = 0LL;
    this[5] = 0LL;
  }
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((__int64)(this + 1));
  operator delete(this[1]);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this);
}
