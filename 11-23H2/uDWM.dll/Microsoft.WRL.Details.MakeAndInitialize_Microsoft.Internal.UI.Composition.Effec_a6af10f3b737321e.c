/*
 * XREFs of ??$MakeAndInitialize@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGaussianBlurEffect@Effects@Composition@UI@Internal@2@@Z
 * Callers:
 *     ?CreateHostBackdropBrush@UI@WindowsInternal@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAPEAUICompositionBrush@Composition@1Windows@@@Z
 * Callees:
 *     ??0GaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,>(
        IUnknown **a1)
{
  IUnknown *v2; // rax
  IUnknown *v3; // rax
  volatile int *v4; // rdx
  IUnknown *v5; // r10
  signed __int64 lpVtbl; // rax
  signed __int64 v7; // rtt
  IUnknown *v9; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (IUnknown *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
                     WPF::g_pProcessHeap,
                     88LL);
  v9 = v2;
  if ( v2 )
  {
    v3 = Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::GaussianBlurEffect(v2);
    v10 = v3;
    v5 = v3;
    if ( v3 )
    {
      lpVtbl = (signed __int64)v3[6].lpVtbl;
      while ( lpVtbl >= 0 )
      {
        if ( (_DWORD)lpVtbl != 0x7FFFFFFF )
        {
          v7 = lpVtbl;
          lpVtbl = _InterlockedCompareExchange64((volatile signed __int64 *)&v5[6], lpVtbl + 1, lpVtbl);
          if ( v7 != lpVtbl )
          {
            continue;
          }
        }
        goto LABEL_7;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * lpVtbl + 16), v4);
    }
LABEL_7:
    *a1 = v5;
    Microsoft::WRL::ComPtr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>::InternalRelease((__int64 *)&v10);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>::~MakeAllocator<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>(&v9);
    return 2147942414LL;
  }
}
