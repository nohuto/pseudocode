/*
 * XREFs of ??1?$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_SwitchItemCollection_SwitchItemCollection_ISwitchItemFactory___&_IApplicationViewCollection___&_IApplicationViewVisibilityDebouncedNotificationService___&_std::nullptr_t_std::nullptr_t_enum_SwitchItemFilterBehavior_&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_XamlSnapAssistViewHost_XamlSnapAssistViewHost_XamlViewHostInitializeArgs_const_&__::_1_::dtor$2
 *     _SwitchItemCollection_CreateInstance_::_1_::dtor$0
 *     _wil::MakeAndInitializeOrThrow_XamlSnapAssistViewHost_XamlViewHostInitializeArgs_const_&__::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SwitchItemCollection>::~ComPtr<SwitchItemCollection>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease(a1);
}
