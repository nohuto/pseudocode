/*
 * XREFs of ?AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ
 * Callers:
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     _lambda_c2e484c82d002465378c8eaf1870b6db_::operator()
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 * Callees:
 *     ??$call_factory@USecurityDescriptorManager@Authorization@Security@WindowsUdk@winrt@@UISecurityDescriptorManagerStatics@2345@V_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@impl@winrt@@YA?A_P$$QEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability(void)
{
  volatile signed __int32 **v0; // rax
  wil *v1; // rcx
  __int64 result; // rax
  int v3; // edi
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rdx
  volatile signed __int32 *v6; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-60h] BYREF
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  unsigned int *v9[3]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v10; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v12; // [rsp+90h] [rbp+8h] BYREF
  int v13; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+A0h] [rbp+18h]
  volatile signed __int32 *v15; // [rsp+A8h] [rbp+20h] BYREF

  v15 = 0LL;
  v0 = tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>::ensure_data(&v15);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v0 + 2), &v8);
  try
  {
    v12 |= 1u;
    v10 = *(_QWORD *)winrt::hstring::hstring(
                       (winrt::hstring *)&v7,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DSH\\Widgets");
    v13 = 1;
    v9[0] = (unsigned int *)&v13;
    v9[1] = (unsigned int *)&v10;
    v9[2] = (unsigned int *)&v12;
    winrt::impl::call_factory<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics,_lambda_854d82a1e74abb924a7f571a93c2e7c9_>(v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
    tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete((__int64 *)&v15);
    wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>(&v15);
    result = 0LL;
  }
  catch ( ... )
  {
    v3 = wil::ResultFromCaughtException(v1);
    v14 = v3;
    v4 = *tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>::ensure_data(&v15);
    v6 = v4;
    if ( v4 )
    {
      _InterlockedIncrement(v4 + 68);
      v4 = v6;
    }
    tip2::details::shared_data<0,0,0>::begin_update((__int64)(v4 + 2));
    *((_DWORD *)v4 + 66) = v3;
    tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>(
      &v6,
      v5);
    tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete((__int64 *)&v15);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        143LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\LockScreenHelper.h",
        (const char *)(unsigned int)v3);
    }
    wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>(&v15);
    return v14;
  }
  return result;
}
