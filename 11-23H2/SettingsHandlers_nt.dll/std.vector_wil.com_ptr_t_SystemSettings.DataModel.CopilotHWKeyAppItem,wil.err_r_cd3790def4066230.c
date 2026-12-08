/*
 * XREFs of ?push_back@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAPEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 */

__int64 *__fastcall std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::push_back(
        __int64 **a1,
        RTL_SRWLOCK *a2)
{
  __int64 *v2; // r9
  __int64 *result; // rax

  v2 = a1[1];
  if ( v2 == a1[2] )
  {
    return std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>(
             a1,
             a1[1],
             (__int64 *)a2);
  }
  result = (__int64 *)a2->Ptr;
  a2->Ptr = 0LL;
  *v2 = (__int64)result;
  ++a1[1];
  return result;
}
