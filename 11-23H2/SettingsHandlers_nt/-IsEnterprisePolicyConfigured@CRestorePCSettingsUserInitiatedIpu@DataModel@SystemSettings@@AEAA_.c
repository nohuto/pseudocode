/*
 * XREFs of ?IsEnterprisePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z @ 0x1800F3924
 * Callers:
 *     ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800F3CE4 (-ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(
        __int64 a1,
        unsigned int a2)
{
  char v3; // bl
  _BYTE v5[4]; // [rsp+40h] [rbp-30h] BYREF
  int v6; // [rsp+44h] [rbp-2Ch]
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v8; // [rsp+80h] [rbp+10h] BYREF

  v8 = 0LL;
  v3 = 1;
  CoCreateInstance(&GUID_07369a67_07a6_4608_abea_379491cb7c46, 0LL, 1u, &GUID_152807bd_4d18_46c5_ae31_dd8d597d0559, &v8);
  if ( v8 )
  {
    VariantInit(&pvarg);
    if ( (*(int (__fastcall **)(LPVOID, _QWORD, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, a2, v5) < 0 || v6 != 1 )
      v3 = 0;
    VariantClear(&pvarg);
  }
  else
  {
    v3 = 0;
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v8);
  return v3;
}
