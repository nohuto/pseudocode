/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18028DA24
 * Callers:
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x18028DA4C (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18028D978 (--1-$com_ptr_t@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_policy@wi.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>::~test_watcher<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
