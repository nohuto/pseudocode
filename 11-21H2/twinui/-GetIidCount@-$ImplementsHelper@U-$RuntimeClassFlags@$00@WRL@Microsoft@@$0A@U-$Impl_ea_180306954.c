/*
 * XREFs of ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIWeakReferenceSource@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@89Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180306954
 * Callers:
 *     ?GetIids@CFileOpenPickerActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180306C00 (-GetIids@CFileOpenPickerActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileSavePickerActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180306CA0 (-GetIids@CFileSavePickerActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     ?GetIidCount@?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$CloakedIid@UIMarshal@@@23@@WRL@Microsoft@@IEAAKXZ @ 0x18011EC44 (-GetIidCount@-$Implements@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$CloakedIid@UIMarshal@@@23@@.c)
 */

__int64 Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::GetIidCount()
{
  int IidCount; // edi

  IidCount = Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>>::GetIidCount();
  return IidCount
       + (unsigned int)Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>>::GetIidCount()
       + 6;
}
