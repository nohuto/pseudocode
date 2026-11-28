/*
 * XREFs of ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801ECB80
 * Callers:
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E18F0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E1910 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1800E1910.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E1930 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1800E1930.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E1950 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1800E1950.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E1970 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1800E1970.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E1990 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1800E1990.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows::Foundation::Collections::IObservableVector", 0x33u, a2);
}
