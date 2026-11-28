/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180027AE0
 * Callers:
 *     ?QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002A8E0 (-QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFtmBase@23@UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@UIShellExperienceNotification@@UIClosable@9Windows@@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18014C438 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFtmBas.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180050F00 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::CanCastTo(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  _QWORD *v5; // r8
  __int64 v6; // r11
  __int64 v7; // rdx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  _QWORD *v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // r10

  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
             a1,
             a2,
             a3);
  if ( (_DWORD)result == -2147467262 )
  {
    v7 = a1 + 104;
    if ( *(_DWORD *)v6 == -1050306457
      && *(_DWORD *)(v6 + 4) == *(_DWORD *)&GUID_c1659867_0cf6_5f3b_99df_4f036280926c.Data2
      && *(_DWORD *)(v6 + 8) == *(_DWORD *)GUID_c1659867_0cf6_5f3b_99df_4f036280926c.Data4
      && *(_DWORD *)(v6 + 12) == *(_DWORD *)&GUID_c1659867_0cf6_5f3b_99df_4f036280926c.Data4[4]
      || (v7 = a1 + 112, *(_DWORD *)v6 == 1773872913)
      && *(_DWORD *)(v6 + 4) == *(_DWORD *)&GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5.Data2
      && *(_DWORD *)(v6 + 8) == *(_DWORD *)GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5.Data4
      && *(_DWORD *)(v6 + 12) == *(_DWORD *)&GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5.Data4[4] )
    {
      *v5 = v7;
    }
    else
    {
      if ( InlineIsEqualGUID((const GUID *)v6, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b)
        || InlineIsEqualGUID(v8, &GUID_eba2a855_d888_444c_9550_aeff9e8a45ad)
        || InlineIsEqualGUID(v11, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e) )
      {
        *v9 = v10;
        return 0LL;
      }
      if ( !InlineIsEqualGUID(v12, &GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50) )
        return v14;
      *v13 = v15 + 8;
    }
    return 0;
  }
  return result;
}
