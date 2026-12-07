/*
 * XREFs of ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??0FullscreenEventListener@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
        volatile signed __int32 **a1,
        IUnknown **a2,
        struct CompactOverlayManager **a3)
{
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile int *v8; // rdx
  HRESULT v9; // edi
  volatile signed __int32 *v11; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (volatile signed __int32 *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  v12 = v6;
  if ( !v6 )
  {
    v9 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v11);
    return (unsigned int)v9;
  }
  v7 = (volatile signed __int32 *)FullscreenEventListener::FullscreenEventListener((FullscreenEventListener *)v6);
  v12 = v7;
  v11 = 0LL;
  v9 = FullscreenEventListener::RuntimeClassInitialize((FullscreenEventListener *)v7, *a2, *a3);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v12);
    goto LABEL_8;
  }
  if ( v7 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 5), v8);
  }
  *a1 = v7;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v12);
  return 0LL;
}
