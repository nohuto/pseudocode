/*
 * XREFs of ??1ThreadSafeData@CompactOverlayManager@@QEAA@XZ
 * Callers:
 *     ??1CompactOverlayManager@@UEAA@XZ
 * Callees:
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CompactOverlayManager::ThreadSafeData::~ThreadSafeData(CompactOverlayManager::ThreadSafeData *this)
{
  __int64 v2; // rcx

  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear((__int64)this + 72);
  operator delete(*((_QWORD *)this + 9));
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((__int64)this + 8);
  operator delete(*((_QWORD *)this + 1));
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this);
}
