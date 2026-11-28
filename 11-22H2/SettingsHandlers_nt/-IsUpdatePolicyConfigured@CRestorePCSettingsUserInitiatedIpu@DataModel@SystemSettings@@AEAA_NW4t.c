/*
 * XREFs of ?IsUpdatePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagUpdatePolicy@@@Z @ 0x1800F3AEC
 * Callers:
 *     ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800F3CE4 (-ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsUpdatePolicyConfigured()
{
  char v0; // bl
  _BYTE v2[4]; // [rsp+40h] [rbp-30h] BYREF
  int v3; // [rsp+44h] [rbp-2Ch]
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+10h] BYREF

  ppv = 0LL;
  v0 = 1;
  CoCreateInstance(
    &GUID_07369a67_07a6_4608_abea_379491cb7c46,
    0LL,
    1u,
    &GUID_152807bd_4d18_46c5_ae31_dd8d597d0559,
    &ppv);
  if ( ppv )
  {
    VariantInit(&pvarg);
    if ( (*(int (__fastcall **)(LPVOID, __int64, _BYTE *))(*(_QWORD *)ppv + 24LL))(ppv, 12LL, v2) < 0 || v3 != 1 )
      v0 = 0;
    VariantClear(&pvarg);
  }
  else
  {
    v0 = 0;
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  return v0;
}
