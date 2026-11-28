/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x1801BD054
 * Callers:
 *     ??$_Construct_n@AEBQEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@AEBQEAV12@@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAX_KAEBQEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@1@Z @ 0x1801BCF90 (--$_Construct_n@AEBQEAV-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncod.c)
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z @ 0x1801BD08C (--$_Emplace_reallocate@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returnco.c)
 *     ??$_Uninitialized_move@PEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAPEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAV12@0PEAV12@AEAV?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x1801BD1CC (--$_Uninitialized_move@PEAV-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_retur.c)
 *     ?_Tidy@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x1801CA468 (-_Tidy@-$vector@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_poli.c)
 *     ?SetAppsList@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z @ 0x1801EC244 (-SetAppsList@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXV-$vector@V-$com_ptr_t@.c)
 *     _std::vector_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy_____::_Emplace_reallocate_wil::com_ptr_t_SystemSettings::DataModel::CopilotHWKeyAppItem_wil::err_returncode_policy____::_1_::catch$0 @ 0x1802C47EB (_std--vector_wil--com_ptr_t_SystemSettings--DataModel--CopilotHWKeyAppItem_wil--err_returncode_p.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWICBitmapDecoder@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005A294 (--1-$com_ptr_t@UIWICBitmapDecoder@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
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
      result = wil::com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>::~com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>(v3++);
    while ( v3 != a2 );
  }
  return result;
}
