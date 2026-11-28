/*
 * XREFs of ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCCustomPropertyProviderWithMapImpl@@@Details@23@UIWeakReferenceSource@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801FD470
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801FD6C0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCus_ea_1801FD6C0.c)
 * Callees:
 *     ?GetIidCount@?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$CloakedIid@UIMarshal@@@23@@WRL@Microsoft@@IEAAKXZ @ 0x18014CAD4 (-GetIidCount@-$Implements@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$CloakedIid@UIMarshal@@@23@@.c)
 */

__int64 Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CCustomPropertyProviderWithMapImpl>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::GetIidCount()
{
  int v0; // ebx

  v0 = Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>>::GetIidCount()
     + 2;
  return v0
       + (unsigned int)Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>>::GetIidCount()
       + 2;
}
