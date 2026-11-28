/*
 * XREFs of ?GetIids@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801E0650
 * Callers:
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800C7960 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Applicati.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800C7980 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Conta_ea_1800C7980.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800C79A0 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Conta_ea_1800C79A0.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800C79C0 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Conta_ea_1800C79C0.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800C79E0 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Conta_ea_1800C79E0.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800C7A00 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Conta_ea_1800C7A00.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetIids(
        __int64 a1,
        unsigned int *a2,
        GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::CloakedIid<Windows::UI::Xaml::Interop::IBindableObservableVector>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IIterable<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IObservableVector<IInspectable *>>,FtmBaseEnableIfAgile<1>>>(
           a1,
           a2,
           a3);
}
