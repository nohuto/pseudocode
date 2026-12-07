/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFtmBase@23@UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@UIShellExperienceNotification@@UIClosable@9Windows@@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 *v5; // r8
  _DWORD *v6; // r11
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10
  _DWORD *v11; // rcx
  _DWORD *v12; // rcx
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
    if ( *v6 == -1050306457
      && v6[1] == *(_DWORD *)&GUID_c1659867_0cf6_5f3b_99df_4f036280926c.Data2
      && v6[2] == *(_DWORD *)GUID_c1659867_0cf6_5f3b_99df_4f036280926c.Data4
      && v6[3] == *(_DWORD *)&GUID_c1659867_0cf6_5f3b_99df_4f036280926c.Data4[4]
      || (v7 = a1 + 112, *v6 == 1773872913)
      && v6[1] == *(_DWORD *)&GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5.Data2
      && v6[2] == *(_DWORD *)GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5.Data4
      && v6[3] == *(_DWORD *)&GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5.Data4[4] )
    {
      *v5 = v7;
    }
    else
    {
      if ( InlineIsEqualGUID(v6, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b)
        || InlineIsEqualGUID(v8, &GUID_eba2a855_d888_444c_9550_aeff9e8a45ad)
        || InlineIsEqualGUID(v11, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e) )
      {
        *v9 = v10;
        return 0LL;
      }
      if ( !InlineIsEqualGUID(v12, &GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50) )
      {
        return v14;
      }
      *v13 = v15 + 8;
    }
    return 0;
  }
  return result;
}
