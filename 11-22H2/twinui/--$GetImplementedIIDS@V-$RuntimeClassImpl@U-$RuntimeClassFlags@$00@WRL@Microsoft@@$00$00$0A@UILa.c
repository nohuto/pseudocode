/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@123@PEAKPEAPEAU_GUID@@@Z @ 0x1803CE244
 * Callers:
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803D1940 (-GetIids@CAddFolderSuggestionActivatedArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@789@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18015737C (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$ImplementsMar.c)
 *     ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIWeakReferenceSource@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1803D1508 (-GetIidCount@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UILaunchActivatedEve.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>>(
        __int64 a1,
        unsigned int *a2,
        GUID **a3)
{
  unsigned int IidCount; // eax
  unsigned int v7; // edi
  GUID *v8; // rax
  GUID *v9; // rbx
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  IidCount = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,IWeakReferenceSource,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::GetIidCount();
  v7 = IidCount;
  if ( IidCount )
  {
    v8 = (GUID *)CoTaskMemAlloc(16LL * IidCount);
    v9 = v8;
    if ( !v8 )
      return 2147942414LL;
    v11 = 3;
    *v8 = GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52;
    v8[1] = GUID_00000038_0000_0000_c000_000000000046;
    v8[2] = GUID_94569fa9_d3bb_4d01_bf7c_b8e1d8f8b30c;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::FillArrayWithIid(
      a1 + 24,
      &v11,
      (__int64)v8);
    *a2 = v7;
    *a3 = v9;
  }
  return 0LL;
}
