/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x180061558
 * Callers:
 *     __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::catch$15 @ 0x18023A67D (__lambda_2fa3e3d11fb97352afa77a4a13bfb543_--operator()_--_1_--catch$15.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$6 @ 0x18023B01C (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$6.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch$5 @ 0x18023B189 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_wil--cloud_st_ea_18023B189.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$6 @ 0x18023B24B (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--tas_ea_18023B24B.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$4 @ 0x180241A79 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$4.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18005B30C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 (__fastcall *v4)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _QWORD *); // rbp
  __int64 v5; // r8
  __int64 v6; // rdx
  char v7; // bl
  _QWORD v9[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-38h] BYREF
  char *v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+58h] [rbp-20h]
  _DWORD *v13; // [rsp+80h] [rbp+8h]

  v4 = *(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)this + 8LL);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v10,
    (Concurrency::details::_Task_impl_base *)((char *)this + 320));
  v13 = operator new(0x48uLL);
  *(_OWORD *)v13 = 0LL;
  v13[2] = 1;
  v13[3] = 1;
  *(_QWORD *)v13 = &std::_Ref_count_obj2<Concurrency::details::_ExceptionHolder>::`vftable';
  v13[4] = 0;
  __ExceptionPtrCopy(v13 + 6, a2);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)(v13 + 10),
    (const struct Concurrency::details::_TaskCreationCallstack *)v10);
  v9[0] = v13 + 4;
  v9[1] = v13;
  LOBYTE(v5) = 1;
  LOBYTE(v6) = 1;
  v7 = v4(this, v6, v5, 0LL, v9);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v9);
  if ( v11 )
    std::_Deallocate<16,0>(v11, (v12 - (_QWORD)v11) & 0xFFFFFFFFFFFFFFF8uLL);
  return v7;
}
