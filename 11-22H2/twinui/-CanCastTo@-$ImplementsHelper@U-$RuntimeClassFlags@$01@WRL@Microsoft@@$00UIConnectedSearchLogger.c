/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18006A4B4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023300 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180023300.c)
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180074E2C (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  _DWORD *v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r11

  if ( InlineIsEqualGUID(a2, &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_78f1bc7e_c067_40a2_9cf8_5986eef278f0)
      || InlineIsEqualGUID(v5, &GUID_9a1ebed9_a7d8_4caa_a809_155fdb12b22d)
      || InlineIsEqualGUID(v9, &GUID_6e3f6b2a_03fa_432f_b7b9_2c2d5efbe29b)
      || (v8 += 8LL, *v11 == 550364568)
      && v11[1] == *(_DWORD *)&GUID_20cde598_4740_410c_a167_98b764ffcb19.Data2
      && v11[2] == *(_DWORD *)GUID_20cde598_4740_410c_a167_98b764ffcb19.Data4
      && v11[3] == *(_DWORD *)&GUID_20cde598_4740_410c_a167_98b764ffcb19.Data4[4]
      || (v8 += 8LL, *v11 == -2110850788)
      && v11[1] == *(_DWORD *)&GUID_822ef91c_2444_4b0d_a40b_f9d1f7f27f07.Data2
      && v11[2] == *(_DWORD *)GUID_822ef91c_2444_4b0d_a40b_f9d1f7f27f07.Data4
      && v11[3] == *(_DWORD *)&GUID_822ef91c_2444_4b0d_a40b_f9d1f7f27f07.Data4[4]
      || (v8 += 8LL, *v11 == -1452095760)
      && v11[1] == *(_DWORD *)&GUID_a972c6f0_f0a1_4761_9d56_e4a0bee1db8f.Data2
      && v11[2] == *(_DWORD *)GUID_a972c6f0_f0a1_4761_9d56_e4a0bee1db8f.Data4
      && v11[3] == *(_DWORD *)&GUID_a972c6f0_f0a1_4761_9d56_e4a0bee1db8f.Data4[4] )
    {
      *v6 = v8;
    }
    else if ( InlineIsEqualGUID(v10, &GUID_9c482281_b353_483b_bf55_42676339bf8d) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
