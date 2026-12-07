/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopGestureHandler@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopGestureHandler@@AEAPEAUIVirtualDesktopManagerInternal@@@Z
 * Callers:
 *     ?VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0VirtualDesktopGestureHandler@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopGestureHandler@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopGestureHandler,VirtualDesktopGestureHandler,IVirtualDesktopManagerInternal * &>(
        volatile int **a1,
        __int64 *a2)
{
  unsigned int v4; // edi
  VirtualDesktopGestureHandler *v5; // rax
  volatile int *v6; // rax
  __int64 v7; // rbx
  volatile int *v8; // rsi
  volatile int *v9; // rdx
  volatile int *v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = (VirtualDesktopGestureHandler *)operator new(416LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = (volatile int *)VirtualDesktopGestureHandler::VirtualDesktopGestureHandler(v5);
    v7 = *a2;
    v8 = v6;
    v11 = v6;
    RegisterTouchPadCapable(1LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=((__int64 *)v8 + 4, v7);
    if ( v8 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 7), v9);
    }
    *a1 = v8;
    Microsoft::WRL::ComPtr<VirtualDesktopGestureHandler>::InternalRelease(&v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
