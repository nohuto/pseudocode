/*
 * XREFs of ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801EC0E0
 * Callers:
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E17D0 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E17F0 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1800E17F0.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E1810 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1800E1810.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E1830 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1800E1830.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E1850 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1800E1850.c)
 *     ?GetIids@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E1870 (-GetIids@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@_ea_1800E1870.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::GetIids(
        __int64 a1,
        unsigned int *a2,
        GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::CloakedIid<Windows::UI::Xaml::Interop::IBindableObservableVector>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IIterable<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IObservableVector<IInspectable *>>,FtmBaseEnableIfAgile<1>>>(
           a1,
           a2,
           a3);
}
