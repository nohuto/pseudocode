/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x18015F50C
 * Callers:
 *     ??$_Construct_n@AEBQEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@AEBQEAV12@@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAX_KAEBQEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@1@Z @ 0x18015F454 (--$_Construct_n@AEBQEAV-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncod.c)
 *     ??$_Uninitialized_move@PEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAPEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAV12@0PEAV12@AEAV?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x18015F770 (--$_Uninitialized_move@PEAV-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_retur.c)
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ @ 0x18016C784 (-SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA-AV-$ve.c)
 *     ?_Change_array@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXQEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@_K1@Z @ 0x18016E2F4 (-_Change_array@-$vector@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returnc.c)
 *     ?_Tidy@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x18016E3A4 (-_Tidy@-$vector@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_poli.c)
 *     _std::vector_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy_____::_Emplace_reallocate_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy____::_1_::catch$0 @ 0x1802701D9 (_std--vector_wil--com_ptr_t_SystemSettings--DataModel--CopilotHWKeyAppItem_wil--err_returncode_p.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
      result = wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v3++);
    while ( v3 != a2 );
  }
  return result;
}
