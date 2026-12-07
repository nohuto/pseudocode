/*
 * XREFs of _SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability_::_1_::catch$11
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability_::_1_::catch_11(
        wil *a1,
        __int64 a2)
{
  int v3; // edi
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rdx

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 160) = v3;
  v4 = *tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>::ensure_data((volatile signed __int32 **)(a2 + 168));
  *(_QWORD *)(a2 + 32) = v4;
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 68);
    v4 = *(volatile signed __int32 **)(a2 + 32);
  }
  tip2::details::shared_data<0,0,0>::begin_update((__int64)(v4 + 2));
  *((_DWORD *)v4 + 66) = v3;
  tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>(
    (volatile signed __int32 **)(a2 + 32),
    v5);
  tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete((__int64 *)(a2 + 168));
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 136),
      143LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\LockScreenHelper.h",
      (const char *)(unsigned int)v3);
  }
  return 0LL;
}
