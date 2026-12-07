/*
 * XREFs of ??1?$ComPtr@VApplicationContainerActivationPolicy@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _ApplicationContainerActivation::ActivateApplicationInContainer_::_1_::dtor$2
 *     _ApplicationContainerActivation::ActivateRemotePathInContainer_::_1_::dtor$2
 *     _Launch_::_1_::dtor$4
 *     _wil::MakeAndInitializeOrThrow_ApplicationContainerActivationPolicy_IApplicationContainerActivationComponent___bool_&_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$0
 *     _wil::MakeAndInitializeOrThrow_ApplicationContainerActivationPolicy_IApplicationContainerActivationComponent___unsigned_char_&_tagINITIALWINDOWPLACEMENT_&__::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VApplicationContainerActivationPolicy@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationContainerActivationPolicy>::~ComPtr<ApplicationContainerActivationPolicy>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<ApplicationContainerActivationPolicy>::InternalRelease(a1);
}
