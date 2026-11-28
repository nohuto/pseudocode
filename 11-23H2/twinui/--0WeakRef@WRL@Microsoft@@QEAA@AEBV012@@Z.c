/*
 * XREFs of ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x18016555C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_755bcedd91b307734f2fe4b378b9bcdf__const_&_ @ 0x1800A6420 (std--_Func_impl_std--_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std--allocator_s.c)
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1800A7270 (_lambda_df74089869ae7ecb512fdcb150aae3e8_--_lambda_df74089869ae7ecb512fdcb150aae3e8_.c)
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8__0 @ 0x1800A72C0 (_lambda_df74089869ae7ecb512fdcb150aae3e8_--_lambda_df74089869ae7ecb512fdcb150aae3e8__0.c)
 *     _lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_ @ 0x1800A730C (_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_--_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1800A7478 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9b.c)
 *     _lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::operator() @ 0x1800A7CE8 (_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_--operator().c)
 *     std::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1800AD5A0 (std--_Func_impl_std--_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std_ea_1800AD5A0.c)
 *     _lambda_b77313e954014d84b78f3886c1783ac6_::_lambda_b77313e954014d84b78f3886c1783ac6_ @ 0x1800BC378 (_lambda_b77313e954014d84b78f3886c1783ac6_--_lambda_b77313e954014d84b78f3886c1783ac6_.c)
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x180108818 (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z @ 0x180235230 (-InstallApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@PEBG0@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802367C0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180255B70 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802D2EAC (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::WeakRef *__fastcall Microsoft::WRL::WeakRef::WeakRef(
        Microsoft::WRL::WeakRef *this,
        const struct Microsoft::WRL::WeakRef *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this);
  return this;
}
