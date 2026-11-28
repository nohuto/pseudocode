/*
 * XREFs of ??_E?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x18024EB40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x18024D8EC (--1-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
