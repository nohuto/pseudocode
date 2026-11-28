/*
 * XREFs of ??$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18001C5BC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VEnterpriseChromeServiceProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001C540 (-CreateInstance@-$SimpleClassFactory@VEnterpriseChromeServiceProvider@@$0A@@WRL@Microsoft@@UEAAJ.c)
 * Callees:
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x18001C6F8 (-RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ.c)
 *     ??0EnterpriseChromeServiceProvider@@QEAA@XZ @ 0x18001CED0 (--0EnterpriseChromeServiceProvider@@QEAA@XZ.c)
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x180028A0C (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISettingsFlow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073AA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180073AA0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIEnterpriseChromeServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180204F38 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180204F38.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeServiceProvider,IUnknown,>(
        struct IUnknown **a1)
{
  EnterpriseChromeServiceProvider *v2; // rax
  EnterpriseChromeServiceProvider *v3; // rsi
  int CanCastTo; // edi
  __int64 v5; // rdx
  struct IUnknown *AsSite; // rax

  *a1 = 0LL;
  v2 = (EnterpriseChromeServiceProvider *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider(v2);
    CanCastTo = EnterpriseChromeServiceProvider::RuntimeClassInitialize(v3);
    if ( CanCastTo >= 0 )
    {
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
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IEnterpriseChromeServiceProvider>::CanCastTo(
                      v3,
                      v5,
                      a1);
        if ( CanCastTo >= 0 )
          ((void (__fastcall *)(struct IUnknown *))(*a1)->AddRef)(*a1);
      }
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
