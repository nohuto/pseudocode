/*
 * XREFs of ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800F3CE4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_4004f8948a9d87401781c35d12612b35__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call @ 0x1800F4110 (std--_Func_impl_no_alloc__lambda_4004f8948a9d87401781c35d12612b35__long_SystemSetti_ea_1800F4110.c)
 *     std::_Func_impl_no_alloc__lambda_84514d953eb1e4f3e1cc732922ef247a__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call @ 0x1800F4170 (std--_Func_impl_no_alloc__lambda_84514d953eb1e4f3e1cc732922ef247a__long_SystemSetti_ea_1800F4170.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?IsEnterprisePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z @ 0x1800F3924 (-IsEnterprisePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_.c)
 *     ?IsEnterprisePolicyConfiguredAndEnabled@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z @ 0x1800F39F8 (-IsEnterprisePolicyConfiguredAndEnabled@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSetti.c)
 *     ?IsUpdatePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagUpdatePolicy@@@Z @ 0x1800F3AEC (-IsUpdatePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4t.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverySettings_IgnoreUpdatePolicyForUserIPU@@@details@wil@@QEAA_NXZ @ 0x1800F42B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RecoverySettings_IgnoreUpdatePoli.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::ShouldPromoteIpu(
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *this,
        bool *a2)
{
  bool v4; // di
  HRESULT Instance; // ebx
  __int64 v6; // rdx
  HRESULT v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  char *v16; // r12
  __int64 v17; // rdx
  _QWORD *v18; // r14
  _QWORD *v19; // r14
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, const wchar_t *, const WCHAR *, char *); // r12
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rcx
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, char *); // r12
  __int64 v26; // rcx
  int v27; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v29; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+48h] BYREF

  v4 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverySettings_IgnoreUpdatePolicyForUserIPU>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RecoverySettings_IgnoreUpdatePolicyForUserIPU>::GetImpl'::`2'::impl)
    && !a2 )
  {
    Instance = -2147467261;
    v6 = 148LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverySettings_IgnoreUpdatePolicyForUserIPU>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RecoverySettings_IgnoreUpdatePolicyForUserIPU>::GetImpl'::`2'::impl) )
  {
    LOWORD(v29) = 0;
    ppv = 0LL;
    v8 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
    if ( v8 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &v29);
      Instance = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
          (const char *)(unsigned int)v9);
LABEL_21:
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
        return (unsigned int)Instance;
      }
      if ( (_WORD)v29 == 0xFFFF
        && (SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfiguredAndEnabled()
         || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsUpdatePolicyConfigured()) )
      {
LABEL_20:
        *a2 = 0;
        Instance = 0;
        goto LABEL_21;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
        (const char *)(unsigned int)v8);
    }
    if ( !(_WORD)v29
      && (SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfiguredAndEnabled()
       || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsUpdatePolicyConfigured()
       || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(v10, 9u)
       || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(v11, 7u)
       || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(v12, 0x32u)) )
    {
      goto LABEL_20;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  }
  else if ( SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(1LL, 0x14u)
         || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsUpdatePolicyConfigured()
         || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(v13, 9u)
         || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(v14, 7u)
         || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(v15, 0x32u) )
  {
    goto LABEL_49;
  }
  v16 = (char *)this + 232;
  v17 = *((_QWORD *)this + 29);
  if ( !v17 || !*((_QWORD *)this + 30) || (v18 = (_QWORD *)((char *)this + 248), !*((_QWORD *)this + 31)) )
  {
    v19 = (_QWORD *)((char *)this + 240);
    *(_QWORD *)v16 = 0LL;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    Instance = CoCreateInstance(
                 &GUID_b91d5831_b1bd_4608_8198_d72e155020f7,
                 0LL,
                 4u,
                 &GUID_c57692f8_8f5f_47cb_9381_34329b40285a,
                 (LPVOID *)this + 29);
    if ( Instance < 0 )
    {
      v6 = 199LL;
      goto LABEL_4;
    }
    v20 = *(_QWORD *)v16;
    v21 = *(__int64 (__fastcall **)(__int64, const wchar_t *, const WCHAR *, char *))(**(_QWORD **)v16 + 24LL);
    v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v19;
    *v19 = 0LL;
    if ( v22 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v22)[2])(v22);
    Instance = v21(v20, L"SettingsFrameworkEnviromentVariables", &pszDefault, (char *)this + 240);
    if ( Instance < 0 )
    {
      v6 = 200LL;
      goto LABEL_4;
    }
    v29 = 0LL;
    v23 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v19)(
            *v19,
            &GUID_51d5325b_a20b_4c61_8d58_1372c70943dd,
            &v29);
    v18 = (_QWORD *)((char *)this + 248);
    if ( v23 >= 0 )
    {
      v24 = v29;
      v25 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v29 + 344LL);
      v26 = *v18;
      *v18 = 0LL;
      if ( v26 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      v27 = v25(v24, (char *)this + 248);
      Instance = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
          (const char *)(unsigned int)v27);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v29);
        return (unsigned int)Instance;
      }
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v29);
  }
  if ( *v18 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v18 + 24LL))(*v18, &v29);
    if ( Instance < 0 )
    {
      v6 = 211LL;
      goto LABEL_4;
    }
    v4 = (unsigned int)(v29 - 1) <= 1;
  }
LABEL_49:
  *a2 = v4;
  return 0LL;
}
