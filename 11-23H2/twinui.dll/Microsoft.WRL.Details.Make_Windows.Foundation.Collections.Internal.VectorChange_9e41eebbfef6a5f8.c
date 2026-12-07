/*
 * XREFs of ??$Make@VVectorChangedEventArgs@Internal@Collections@Foundation@Windows@@AEAW4CollectionChange@345@AEAI@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVectorChangedEventArgs@Internal@Collections@Foundation@Windows@@@12@AEAW4CollectionChange@Collections@Foundation@Windows@@AEAI@Z
 * Callers:
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z
 * Callees:
 *     ??0VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@QEAA@W4CollectionChange@234@I@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::VectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange &,unsigned int &>(
        __int64 *a1,
        int *a2,
        int *a3)
{
  void *v6; // rax
  __int64 v7; // rdi

  *a1 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorChangedEventArgs::VectorChangedEventArgs(
           (__int64)v6,
           *a2,
           *a3);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(*a1);
    }
    *a1 = v7;
  }
  return a1;
}
