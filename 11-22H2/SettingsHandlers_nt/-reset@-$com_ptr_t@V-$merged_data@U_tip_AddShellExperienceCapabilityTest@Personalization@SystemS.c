/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180158F04
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x18013F858 (--1-$test_data_control@V-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@Sys.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@AEAAKXZ @ 0x18014E348 (-Release@-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U1.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>::Release(result);
  return result;
}
