/*
 * XREFs of ??4?$ComPtr@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@Z @ 0x1801CE434
 * Callers:
 *     ??$MakeAndInitialize@V?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@5@PEAV?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Details@WRL@Microsoft@@YAJPEAPEAU?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@6@$$QEAPEAV?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Z @ 0x1801CCAC4 (--$MakeAndInitialize@V-$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIConta.c)
 *     ??$MakeAndInitialize@V?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@5@PEAV?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Details@WRL@Microsoft@@YAJPEAPEAU?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@6@$$QEAPEAV?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Z @ 0x1801DD3A0 (--$MakeAndInitialize@V-$CBindableObservableVectorChangedEventOnGenericVectorChanged_ea_1801DD3A0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler>::operator=(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx

  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *a1;
    }
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
