/*
 * XREFs of _std::vector_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy_____::_Emplace_reallocate_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy____::_1_::catch$0 @ 0x1802701D9
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x18015F50C (--$_Destroy_range@V-$allocator@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_.c)
 *     ?deallocate@?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@QEAAXQEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@_K@Z @ 0x18016E730 (-deallocate@-$allocator@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returnc.c)
 */

void __fastcall __noreturn std::vector_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy_____::_Emplace_reallocate_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>>(
    *(__int64 **)(a2 + 112),
    *(__int64 **)(a2 + 136));
  std::allocator<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::deallocate(
    v3,
    *(void **)(a2 + 32),
    *(_QWORD *)(a2 + 120));
  throw;
}
