/*
 * XREFs of ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801C9194
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1801CA320 (-invoke@-$_PPLTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z @ 0x18005A6E0 (--0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ @ 0x180061668 (-_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180063E30 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@@Z @ 0x1801BBCBC (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@URadialControllerSetti.c)
 *     ??0_lambda_a4579627ac315ff067230bfe273c9539_@@QEAA@$$QEAV0@@Z @ 0x1801C0E10 (--0_lambda_a4579627ac315ff067230bfe273c9539_@@QEAA@$$QEAV0@@Z.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1801C2B40 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801C2DA4 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  __int64 v2; // rsi
  char *v3; // rbx
  _BYTE *v4; // rdx
  Windows::Data::Input::RadialControllerSettings *v5; // rdi
  int v6; // eax
  struct _Mtx_internal_imp_t *v7; // rcx
  __int64 v8; // rcx
  _BYTE v9[56]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v10; // [rsp+58h] [rbp-A8h]
  _BYTE v11[56]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+98h] [rbp-68h]
  __int128 v13; // [rsp+A0h] [rbp-60h]
  __int128 v14; // [rsp+B0h] [rbp-50h]
  char v15; // [rsp+C0h] [rbp-40h]
  _BYTE v16[24]; // [rsp+C8h] [rbp-38h] BYREF
  char v17[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v18[104]; // [rsp+F0h] [rbp-10h] BYREF
  char *v19; // [rsp+158h] [rbp+58h]
  __int64 v20; // [rsp+168h] [rbp+68h]
  unsigned __int64 v21; // [rsp+170h] [rbp+70h]
  char v22[168]; // [rsp+178h] [rbp+78h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v13 = *(_OWORD *)(a1 + 24);
  v14 = *(_OWORD *)(a1 + 40);
  v15 = *(_BYTE *)(a1 + 56);
  _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_(
    (_lambda_a860f4b17bc69126f5ea97af14215b6b_ *)v16,
    (const struct _lambda_a860f4b17bc69126f5ea97af14215b6b_ *)(a1 + 64));
  v3 = (char *)operator new(0xE0uLL);
  *(_QWORD *)v3 = &std::_Func_impl_no_alloc<_lambda_1c1e762971aec1b5368d5fda6d3537c1_,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,>::`vftable';
  *(_OWORD *)(v3 + 8) = v13;
  *(_OWORD *)(v3 + 24) = v14;
  v3[40] = v15;
  _lambda_a4579627ac315ff067230bfe273c9539_::_lambda_a4579627ac315ff067230bfe273c9539_((__int64)(v3 + 48), (__int64)v16);
  v10 = v3;
  if ( v21 >= 0x10 )
    std::_Deallocate<16,0>(v19, v21 + 1);
  v20 = 0LL;
  v21 = 15LL;
  LOBYTE(v19) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v18);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v17);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v16);
  v12 = 0LL;
  if ( v10 )
  {
    if ( v10 == v9 )
    {
      v12 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v10 + 8LL))(v10, v11);
      if ( v10 )
      {
        v4 = v9;
        LOBYTE(v4) = v10 != v9;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v4);
        v10 = 0LL;
      }
    }
    else
    {
      v12 = (__int64)v10;
      v10 = 0LL;
    }
  }
  v5 = (Windows::Data::Input::RadialControllerSettings *)Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> (void)>>(
                                                           a1,
                                                           (__int64)v22,
                                                           (__int64)v11);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(v2 + 368, (__int64)v5);
  v6 = _Mtx_lock((_Mtx_t)(v2 + 32));
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    __debugbreak();
  }
  v7 = (struct _Mtx_internal_imp_t *)(v2 + 32);
  if ( *(_DWORD *)(v2 + 8) == 4 )
  {
    _Mtx_unlock(v7);
    v8 = *((_QWORD *)v5 + 16);
    if ( v8 )
      goto LABEL_14;
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 3;
    _Mtx_unlock(v7);
    Concurrency::details::_TaskCollectionBaseImpl::_Complete((char *)(v2 + 136));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v2);
    v8 = *((_QWORD *)v5 + 16);
    if ( v8 )
LABEL_14:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(v5);
}
