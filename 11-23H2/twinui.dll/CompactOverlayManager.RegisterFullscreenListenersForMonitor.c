/*
 * XREFs of ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::RegisterFullscreenListenersForMonitor(
        CompactOverlayManager *this,
        IUnknown *a2)
{
  int v3; // ebx
  __int64 v4; // r8
  int *v5; // r9
  volatile signed __int32 *v7; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v8; // [rsp+48h] [rbp+10h] BYREF
  struct CompactOverlayManager *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  v7 = 0LL;
  v9 = this;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v7);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
         &v7,
         &v8,
         &v9);
  if ( v3 >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 808));
    std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::push_back((_QWORD *)this + 99, (__int64 *)&v7);
    if ( this != (CompactOverlayManager *)-808LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 808));
    }
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v7);
  return (unsigned int)v3;
}
