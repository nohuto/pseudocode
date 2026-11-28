/*
 * XREFs of ??$invoke@AEAV_lambda_520558a11fd68ec2ef31fcf073107cff_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@YAEAEAV_lambda_520558a11fd68ec2ef31fcf073107cff_@@$$QEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x18005C550
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_520558a11fd68ec2ef31fcf073107cff_@@EV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x180064850 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_520558a11fd68ec2ef31fcf073107cff_@@EV-$cloud_store_data.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18005DD10 (--0-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::invoke<_lambda_520558a11fd68ec2ef31fcf073107cff_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  _DWORD v7[2]; // [rsp+20h] [rbp-19h] BYREF
  __int64 v8; // [rsp+28h] [rbp-11h]
  char v9; // [rsp+30h] [rbp-9h]
  __int64 v10; // [rsp+38h] [rbp-1h]
  __int64 v11; // [rsp+40h] [rbp+7h] BYREF
  char v12; // [rsp+48h] [rbp+Fh]
  char v13; // [rsp+49h] [rbp+10h]
  int v14; // [rsp+4Ch] [rbp+13h]
  char v15; // [rsp+50h] [rbp+17h]
  _BYTE v16[56]; // [rsp+58h] [rbp+1Fh] BYREF

  v7[0] = *(_DWORD *)a2;
  v7[1] = *(_DWORD *)(a2 + 4);
  v8 = *(_QWORD *)(a2 + 8);
  v9 = *(_BYTE *)(a2 + 16);
  v10 = *(_QWORD *)(a2 + 24);
  v3 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  v11 = v3;
  v12 = *(_BYTE *)(a2 + 40);
  v13 = *(_BYTE *)(a2 + 41);
  v14 = *(_DWORD *)(a2 + 44);
  v15 = *(_BYTE *)(a2 + 48);
  v4 = wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(
         v16,
         v7);
  v5 = *(_QWORD *)(a1 + 56);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v4);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(v4 + 32));
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v11);
  return 0;
}
