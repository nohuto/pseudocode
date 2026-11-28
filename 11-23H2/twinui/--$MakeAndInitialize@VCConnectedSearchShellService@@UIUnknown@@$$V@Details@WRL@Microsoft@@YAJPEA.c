/*
 * XREFs of ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180074D1C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCConnectedSearchShellService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180074CB0 (-CreateInstance@-$SimpleClassFactory@VCConnectedSearchShellService@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCA4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180050F00 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18006A3A4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIConnectedSearchLogger.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074480.c)
 *     ??0CConnectedSearchShellService@@QEAA@XZ @ 0x180074DF0 (--0CConnectedSearchShellService@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CConnectedSearchShellService@@QEAAJXZ @ 0x180075398 (-RuntimeClassInitialize@CConnectedSearchShellService@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B02F4 (--1-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@WRL@Microsoft@@@Details@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B0318 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$Impleme_ea_1801B0318.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CConnectedSearchShellService,IUnknown,>(
        struct IUnknown **a1)
{
  CConnectedSearchShellService *v2; // rax
  CConnectedSearchShellService *v3; // rax
  CSourceViewSizePreference *v4; // rbx
  int CanCastTo; // edi
  _DWORD *v6; // rdx
  struct IUnknown *AsSite; // rax
  const GUID *v9; // rdx
  CConnectedSearchShellService *v10; // [rsp+40h] [rbp+8h] BYREF
  CConnectedSearchShellService *v11; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CConnectedSearchShellService *)operator new(0x330uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return (unsigned int)CanCastTo;
  }
  v3 = CConnectedSearchShellService::CConnectedSearchShellService(v2);
  v10 = 0LL;
  v4 = v3;
  v11 = v3;
  CanCastTo = CConnectedSearchShellService::RuntimeClassInitialize(v3);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CConnectedSearchShellService>::~ComPtr<CConnectedSearchShellService>(&v11);
    goto LABEL_10;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(v4);
    *a1 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->AddRef)(AsSite);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                  (__int64)v4,
                  v6,
                  a1);
    if ( CanCastTo == -2147467262 )
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>::CanCastTo(
                    (__int64)v4 + 104,
                    v9);
      if ( CanCastTo == -2147467262 )
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>>,Microsoft::WRL::FtmBase>::CanCastTo(
                      (char *)v4 + 176,
                      &GUID_00000000_0000_0000_c000_000000000046);
    }
    if ( CanCastTo >= 0 )
      ((void (__fastcall *)(struct IUnknown *))(*a1)->AddRef)(*a1);
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v4);
  return (unsigned int)CanCastTo;
}
