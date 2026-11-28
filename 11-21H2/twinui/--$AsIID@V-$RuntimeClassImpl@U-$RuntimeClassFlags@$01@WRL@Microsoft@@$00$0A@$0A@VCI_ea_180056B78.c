/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180056B78
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800888EC (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEA.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180098E50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180098E50.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x180028A0C (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18006D130 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>>(
        CSourceViewSizePreference *a1,
        _DWORD *a2,
        struct IUnknown **a3)
{
  int CanCastTo; // ebx
  const GUID *v6; // r11
  char *v7; // rsi
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  const GUID *v10; // rcx
  struct IUnknown *v11; // r8
  const GUID *v12; // rcx
  struct IUnknown *v13; // r8
  int v14; // r10d
  const GUID *v15; // r11
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  const GUID *v18; // rcx
  const GUID *v19; // rcx
  struct IUnknown *v20; // r8
  const GUID *v21; // rcx
  const GUID *v22; // rcx
  struct IUnknown *v23; // r9
  const GUID *v24; // rcx
  struct IUnknown *v25; // r9
  int v26; // r10d
  int v27; // r10d
  _DWORD *v28; // r11
  struct IUnknown *AsSite; // rax

  *a3 = 0LL;
  if ( !*a2
    && a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(a1);
    *a3 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->AddRef)(AsSite);
    return 0LL;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                a1,
                a2);
  if ( CanCastTo != -2147467262 )
    goto LABEL_21;
  v7 = (char *)a1 + 104;
  if ( InlineIsEqualGUID(v6, &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95) )
  {
    *v9 = v7;
    goto LABEL_28;
  }
  if ( InlineIsEqualGUID(v8, &GUID_78f1bc7e_c067_40a2_9cf8_5986eef278f0) )
    goto LABEL_27;
  if ( InlineIsEqualGUID(v10, &GUID_9a1ebed9_a7d8_4caa_a809_155fdb12b22d)
    || InlineIsEqualGUID(v12, &GUID_6e3f6b2a_03fa_432f_b7b9_2c2d5efbe29b)
    || InlineIsEqualGUID(v16, &GUID_20cde598_4740_410c_a167_98b764ffcb19)
    || InlineIsEqualGUID(v17, &GUID_822ef91c_2444_4b0d_a40b_f9d1f7f27f07)
    || InlineIsEqualGUID(v18, &GUID_a972c6f0_f0a1_4761_9d56_e4a0bee1db8f) )
  {
    *a3 = v13;
  }
  else
  {
    if ( !InlineIsEqualGUID(v19, &GUID_9c482281_b353_483b_bf55_42676339bf8d) )
    {
      CanCastTo = v14;
      goto LABEL_12;
    }
    *a3 = v20 + 1;
  }
  CanCastTo = 0;
LABEL_12:
  if ( CanCastTo == v14 )
  {
    if ( InlineIsEqualGUID(v15, &GUID_4e982fed_d14b_440c_b8d6_bb386453d386) )
      goto LABEL_27;
    if ( InlineIsEqualGUID(v21, &GUID_71ba143f_598e_49d0_84eb_8febaedcc195) )
    {
      *a3 = v23;
      goto LABEL_28;
    }
    if ( InlineIsEqualGUID(v22, &GUID_37f0a546_1749_42e4_96ce_2c6c4863ee9d) )
    {
      CanCastTo = 0;
      *a3 = v25 + 1;
    }
    else
    {
      CanCastTo = v26;
    }
    if ( CanCastTo != v26 )
      goto LABEL_21;
    if ( InlineIsEqualGUID(v24, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
      || *v28 == 3
      && v28[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
      && v28[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
      && v28[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
    {
LABEL_27:
      *a3 = v11;
LABEL_28:
      CanCastTo = 0;
      goto LABEL_21;
    }
    CanCastTo = v27;
  }
LABEL_21:
  if ( CanCastTo >= 0 )
    ((void (__fastcall *)(struct IUnknown *))(*a3)->AddRef)(*a3);
  return (unsigned int)CanCastTo;
}
