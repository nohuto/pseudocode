/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAAXXZ
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(
        volatile signed __int32 **a1,
        __int64 a2)
{
  tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::close(
    a1,
    a2);
  return wil::com_ptr_t<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>,wil::err_returncode_policy>(a1);
}
