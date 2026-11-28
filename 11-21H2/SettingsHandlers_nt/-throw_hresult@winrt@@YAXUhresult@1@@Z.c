/*
 * XREFs of ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012F94C
 * Callers:
 *     ??$invoke@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@4@W4AsyncStatus@234@@impl@winrt@@YA_NAEBUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@01@AEBW4AsyncStatus@341@@Z @ 0x180129D14 (--$invoke@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U-$promise_base@Upromise_type@-.c)
 *     ?Invoke@?$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_cc934bcfcfb2415fd654dddf326e340e_@@@impl@winrt@@UEAAHPEAXH@Z @ 0x18012D0D0 (-Invoke@-$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_cc934bcfcfb24.c)
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAXXZ @ 0x18012E84C (-UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?throw_last_error@winrt@@YAXXZ @ 0x18012FB54 (-throw_last_error@winrt@@YAXXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ??0bad_alloc@std@@QEAA@XZ @ 0x18012A268 (--0bad_alloc@std@@QEAA@XZ.c)
 *     ??0hresult_access_denied@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A46C (--0hresult_access_denied@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_canceled@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A490 (--0hresult_canceled@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_changed_state@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A4F0 (--0hresult_changed_state@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_class_not_available@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A514 (--0hresult_class_not_available@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_class_not_registered@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A538 (--0hresult_class_not_registered@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x18012A55C (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_delegate_assignment@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A798 (--0hresult_illegal_delegate_assignment@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_method_call@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A7F8 (--0hresult_illegal_method_call@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_state_change@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A858 (--0hresult_illegal_state_change@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A87C (--0hresult_invalid_argument@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_no_interface@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A8A0 (--0hresult_no_interface@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_not_implemented@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A8C4 (--0hresult_not_implemented@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_out_of_bounds@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A8E8 (--0hresult_out_of_bounds@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_wrong_thread@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A90C (--0hresult_wrong_thread@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 */

void __fastcall __noreturn winrt::throw_hresult(unsigned int a1)
{
  _BYTE pExceptionObject[32]; // [rsp+20h] [rbp-20h] BYREF

  switch ( a1 )
  {
    case 0x8007000E:
      std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
      throw (std::bad_alloc *)pExceptionObject;
    case 0x80070005:
      winrt::hresult_access_denied::hresult_access_denied((__int64)pExceptionObject);
      throw (winrt::hresult_access_denied *)pExceptionObject;
    case 0x8001010E:
      winrt::hresult_wrong_thread::hresult_wrong_thread((__int64)pExceptionObject);
      throw (winrt::hresult_wrong_thread *)pExceptionObject;
    case 0x80004001:
      winrt::hresult_not_implemented::hresult_not_implemented((__int64)pExceptionObject);
      throw (winrt::hresult_not_implemented *)pExceptionObject;
    case 0x80070057:
      winrt::hresult_invalid_argument::hresult_invalid_argument((__int64)pExceptionObject);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    case 0x8000000B:
      winrt::hresult_out_of_bounds::hresult_out_of_bounds((__int64)pExceptionObject);
      throw (winrt::hresult_out_of_bounds *)pExceptionObject;
    case 0x80004002:
      winrt::hresult_no_interface::hresult_no_interface((__int64)pExceptionObject);
      throw (winrt::hresult_no_interface *)pExceptionObject;
    case 0x80040111:
      winrt::hresult_class_not_available::hresult_class_not_available((__int64)pExceptionObject);
      throw (winrt::hresult_class_not_available *)pExceptionObject;
    case 0x80040154:
      winrt::hresult_class_not_registered::hresult_class_not_registered((__int64)pExceptionObject);
      throw (winrt::hresult_class_not_registered *)pExceptionObject;
    case 0x8000000C:
      winrt::hresult_changed_state::hresult_changed_state((__int64)pExceptionObject);
      throw (winrt::hresult_changed_state *)pExceptionObject;
    case 0x8000000E:
      winrt::hresult_illegal_method_call::hresult_illegal_method_call((__int64)pExceptionObject);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    case 0x8000000D:
      winrt::hresult_illegal_state_change::hresult_illegal_state_change((__int64)pExceptionObject);
      throw (winrt::hresult_illegal_state_change *)pExceptionObject;
    case 0x80000018:
      winrt::hresult_illegal_delegate_assignment::hresult_illegal_delegate_assignment((__int64)pExceptionObject);
      throw (winrt::hresult_illegal_delegate_assignment *)pExceptionObject;
    case 0x800704C7:
      winrt::hresult_canceled::hresult_canceled((__int64)pExceptionObject);
      throw (winrt::hresult_canceled *)pExceptionObject;
  }
  winrt::hresult_error::hresult_error((__int64)pExceptionObject, a1);
  throw (winrt::hresult_error *)pExceptionObject;
}
