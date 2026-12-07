/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@567@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@567@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$$V@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // r9d

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_bcb4879b_057c_54ef_982b_0a5d76f6c025;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 1)) = GUID_00000038_0000_0000_c000_000000000046;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 2)) = GUID_c327f511_ef2f_5f5b_8d7d_309b27fe0c98;
  *a2 = v3 + 3;
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,>::FillArrayWithIid(a1 + 24);
}
