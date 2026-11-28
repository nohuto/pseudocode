/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801C7CB0
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801CA1C0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettin.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180063274 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801C1618 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801C1798 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1801C2B40 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        _QWORD *a1)
{
  Concurrency::details::_Task_impl_base *v2; // r15
  _BYTE *v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, _BYTE *); // r8
  char *v5; // rbx
  _BYTE *v6; // rcx
  _BYTE *v7; // rdx
  _BYTE *v8; // rdx
  Concurrency::details::_TaskEventLogger *v9; // rdi
  Windows::Data::Input::RadialControllerSettings *v10; // rsi
  char v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdx
  _BYTE v14[56]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v15; // [rsp+80h] [rbp-88h]
  _BYTE v16[56]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE *v17; // [rsp+C0h] [rbp-48h]
  _BYTE v18[128]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v19; // [rsp+148h] [rbp+40h]
  _BYTE v20[144]; // [rsp+158h] [rbp+50h] BYREF
  char v21; // [rsp+1E8h] [rbp+E0h] BYREF
  char *v22; // [rsp+220h] [rbp+118h]

  v2 = (Concurrency::details::_Task_impl_base *)a1[5];
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    (__int64)v18,
    a1[7] + 368LL);
  v3 = 0LL;
  v17 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, _BYTE *))a1[16];
  if ( v4 )
  {
    v3 = (_BYTE *)(**v4)(a1[16], v16);
    v17 = v3;
  }
  v15 = 0LL;
  if ( v3 )
    v15 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v3)(v3, v14);
  v22 = 0LL;
  v5 = (char *)operator new(0x48uLL);
  *(_QWORD *)v5 = &std::_Func_impl_no_alloc<_lambda_d37e74677d620b695e4cc511192acbc7_,unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::`vftable';
  *((_QWORD *)v5 + 8) = 0LL;
  v6 = v15;
  if ( v15 )
  {
    *((_QWORD *)v5 + 8) = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v15)(v15, (_QWORD *)v5 + 1);
    v6 = v15;
  }
  v22 = v5;
  if ( v6 )
  {
    v7 = v14;
    LOBYTE(v7) = v6 != v14;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, v7);
    v15 = 0LL;
  }
  if ( v17 )
  {
    v8 = v16;
    LOBYTE(v8) = v17 != v16;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v17 + 32LL))(v17, v8);
    v17 = 0LL;
  }
  v9 = (Concurrency::details::_TaskEventLogger *)(a1[5] + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v9);
  v10 = (Windows::Data::Input::RadialControllerSettings *)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
                                                            (__int64)v20,
                                                            (__int64)v18);
  v11 = (*(__int64 (__fastcall **)(char *, Windows::Data::Input::RadialControllerSettings *))(*(_QWORD *)v5 + 16LL))(
          v5,
          v10);
  v12 = *((_QWORD *)v10 + 16);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(v10);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v9);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v11);
  LOBYTE(v13) = v5 != &v21;
  (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v5 + 32LL))(v5, v13);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings((Windows::Data::Input::RadialControllerSettings *)v18);
}
