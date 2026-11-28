/*
 * XREFs of ??R_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@QEBAXXZ @ 0x18005D1D4
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ @ 0x180062A80 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1800642C8 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()(_QWORD *a1)
{
  bool v2; // bl
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  Concurrency::details::_Task_impl_base *v8; // rbx
  Concurrency::details::_Task_impl_base *v9; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+28h] [rbp-C0h]
  _BYTE v11[16]; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-A8h]
  __int128 v13; // [rsp+48h] [rbp-A0h] BYREF
  _QWORD v14[7]; // [rsp+58h] [rbp-90h] BYREF
  _QWORD *v15; // [rsp+90h] [rbp-58h]
  _BYTE v16[56]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-18h]
  _BYTE *v18; // [rsp+F8h] [rbp+10h] BYREF

  (*(void (__fastcall **)(_QWORD, Concurrency::details::_Task_impl_base **))(*(_QWORD *)*a1 + 16LL))(*a1, &v9);
  v18 = 0LL;
  Concurrency::details::_ContextCallback::_Capture((Concurrency::details::_ContextCallback *)&v18);
  v2 = v18 == *(_BYTE **)(*a1 + 16LL);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v18);
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(v9, *a1, 0xFFFFFFFFLL);
  }
  else
  {
    v3 = *a1;
    v4 = *a1 + 16LL;
    v12 = *a1;
    v5 = v10;
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      v5 = v10;
      v3 = v12;
    }
    v14[0] = &std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::`vftable';
    v14[1] = v3;
    v14[2] = v9;
    v14[3] = v5;
    v13 = 0LL;
    v15 = v14;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v13);
    try
    {
      v18 = v16;
      v17 = 0LL;
      if ( v15 )
        v17 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))*v15)(v15, v16);
      Concurrency::details::_ContextCallback::_CallInContext(v4, v16, 0LL);
      if ( v15 )
      {
        v6 = v14;
        LOBYTE(v6) = v15 != v14;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v15 + 32LL))(v15, v6);
      }
    }
    catch ( ... )
    {
      v8 = v9;
      __ExceptionPtrCreate(v11);
      __ExceptionPtrCurrentException(v11);
      Concurrency::details::_Task_impl_base::_CancelWithException(v8, (const struct std::exception_ptr *)v11);
      __ExceptionPtrDestroy(v11);
    }
  }
  return std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v9);
}
