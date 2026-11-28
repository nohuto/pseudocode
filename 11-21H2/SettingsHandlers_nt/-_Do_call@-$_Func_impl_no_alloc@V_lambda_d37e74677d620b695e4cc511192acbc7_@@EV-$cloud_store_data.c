/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_d37e74677d620b695e4cc511192acbc7_@@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801C8AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801C1618 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801C1798 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1801C2B40 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Func_impl_no_alloc<_lambda_d37e74677d620b695e4cc511192acbc7_,unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  Windows::Data::Input::RadialControllerSettings *v3; // rdi
  Windows::Data::Input::RadialControllerSettings *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _BYTE v9[144]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v10[144]; // [rsp+B0h] [rbp-98h] BYREF

  v3 = (Windows::Data::Input::RadialControllerSettings *)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
                                                           (__int64)v9,
                                                           a2);
  v4 = (Windows::Data::Input::RadialControllerSettings *)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
                                                           (__int64)v10,
                                                           (__int64)v3);
  v5 = *(_QWORD *)(a1 + 64);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, Windows::Data::Input::RadialControllerSettings *))(*(_QWORD *)v5 + 16LL))(v5, v4);
  v6 = *((_QWORD *)v4 + 16);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(v4);
  v7 = *((_QWORD *)v3 + 16);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(v3);
  return 0;
}
