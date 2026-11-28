/*
 * XREFs of ??$invoke@AEAV_lambda_7694a5e07b5e6f9c229207635383f177_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@YAEAEAV_lambda_7694a5e07b5e6f9c229207635383f177_@@$$QEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x1800A19E4
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_7694a5e07b5e6f9c229207635383f177_@@EV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x1800A9F90 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_7694a5e07b5e6f9c229207635383f177_@@EV-$cloud_store_data.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800A2CE4 (--0-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::invoke<_lambda_7694a5e07b5e6f9c229207635383f177_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-60h] BYREF
  int v8; // [rsp+28h] [rbp-58h]
  __int16 v9; // [rsp+2Ch] [rbp-54h]
  __int64 v10; // [rsp+30h] [rbp-50h]
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  char v12; // [rsp+40h] [rbp-40h]
  char v13; // [rsp+41h] [rbp-3Fh]
  int v14; // [rsp+44h] [rbp-3Ch]
  char v15; // [rsp+48h] [rbp-38h]
  _BYTE v16[48]; // [rsp+50h] [rbp-30h] BYREF

  v7 = *a2;
  v8 = *((_DWORD *)a2 + 2);
  v9 = *((_WORD *)a2 + 6);
  v10 = a2[2];
  v3 = a2[3];
  a2[3] = 0LL;
  v11 = v3;
  v12 = *((_BYTE *)a2 + 32);
  v13 = *((_BYTE *)a2 + 33);
  v14 = *((_DWORD *)a2 + 9);
  v15 = *((_BYTE *)a2 + 40);
  v4 = wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
         v16,
         &v7);
  v5 = *(_QWORD *)(a1 + 56);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v4);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(v4 + 24));
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v11);
  return 0;
}
