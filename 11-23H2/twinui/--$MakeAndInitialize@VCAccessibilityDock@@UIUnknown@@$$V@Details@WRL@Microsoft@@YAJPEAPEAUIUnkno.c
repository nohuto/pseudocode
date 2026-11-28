/*
 * XREFs of ??$MakeAndInitialize@VCAccessibilityDock@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008226C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180082200 (-CreateInstance@-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCA4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DE0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveLayoutClient@@UIImmersiveMonitorNotification@@UIAccessibilityDockingServiceInternal@@UIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006E770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18006E770.c)
 *     ??0CAccessibilityDock@@QEAA@XZ @ 0x180082374 (--0CAccessibilityDock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCBackstackManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18014D990 (--1-$ComPtr@VCBackstackManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIImmersiveLayoutClient@@UIImmersiveMonitorNotification@@UIAccessibilityDockingServiceInternal@@UIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18014DCF4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_18014DCF4.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAccessibilityDock,IUnknown,>(struct IUnknown **a1)
{
  CAccessibilityDock *v2; // rax
  CSourceViewSizePreference *v3; // rbx
  int CanCastTo; // esi
  __int64 v5; // rdx
  struct IUnknown *AsSite; // rax
  CAccessibilityDock *v8; // [rsp+20h] [rbp-48h] BYREF
  CAccessibilityDock *v9; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = (CAccessibilityDock *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
    return (unsigned int)CanCastTo;
  }
  v8 = 0LL;
  v9 = CAccessibilityDock::CAccessibilityDock(v2);
  v10[0] = IID_IAccessibilityDockingServiceInternal;
  v3 = v9;
  v10[1] = 0LL;
  CanCastTo = CImmersiveShellComponent::RegisterServiceInformation(
                (CAccessibilityDock *)((char *)v9 + 24),
                (const struct CImmersiveShellComponent::ISC_SERVICE *)v10,
                1uLL);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CBackstackManager>::~ComPtr<CBackstackManager>(&v9);
    goto LABEL_10;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(v3);
    *a1 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->AddRef)(AsSite);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::CanCastTo(
                  v3,
                  v5,
                  a1);
    if ( CanCastTo >= 0 )
      ((void (__fastcall *)(struct IUnknown *))(*a1)->AddRef)(*a1);
  }
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::Release((__int64)v3);
  return (unsigned int)CanCastTo;
}
