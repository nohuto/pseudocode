/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18028D978
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18028D9EC (--1-$test_data_control@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18028DA24 (--1-$test_watcher@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x18028DA4C (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18028DFE0 (-start@-$tip_test@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA-AU_GUID@@X.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@AEAAKXZ @ 0x18028DDD8 (-Release@-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>::Release(v1);
  return result;
}
