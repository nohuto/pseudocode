/*
 * XREFs of ?IsEnterprisePolicyConfiguredAndEnabled@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z @ 0x1800F39F8
 * Callers:
 *     ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800F3CE4 (-ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfiguredAndEnabled()
{
  char v0; // bl
  int v1; // eax
  _BYTE v3[4]; // [rsp+40h] [rbp-30h] BYREF
  int v4; // [rsp+44h] [rbp-2Ch]
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  LPVOID ppv; // [rsp+80h] [rbp+10h] BYREF

  ppv = 0LL;
  v0 = 1;
  CoCreateInstance(
    &GUID_07369a67_07a6_4608_abea_379491cb7c46,
    0LL,
    1u,
    &GUID_152807bd_4d18_46c5_ae31_dd8d597d0559,
    &ppv);
  if ( !ppv )
  {
    v0 = 0;
    goto LABEL_10;
  }
  VariantInit(&pvarg);
  v1 = (*(__int64 (__fastcall **)(LPVOID, __int64, _BYTE *))(*(_QWORD *)ppv + 32LL))(ppv, 20LL, v3);
  if ( v1 >= 0 )
  {
    if ( v4 == 1 && pvarg.vt == 3 && pvarg.lVal == 1 )
      goto LABEL_8;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x109,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      (const char *)(unsigned int)v1);
  }
  v0 = 0;
LABEL_8:
  VariantClear(&pvarg);
LABEL_10:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  return v0;
}
