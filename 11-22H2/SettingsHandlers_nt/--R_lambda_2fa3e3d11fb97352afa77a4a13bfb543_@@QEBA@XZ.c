/*
 * XREFs of ??R_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@QEBA@XZ @ 0x180060404
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ @ 0x180064830 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18005DF6C (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x180065810 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall _lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()(_QWORD *a1)
{
  bool v2; // bl
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  Concurrency::details::_Task_impl_base *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-B0h] BYREF
  Concurrency::details::_Task_impl_base *v9; // [rsp+38h] [rbp-A0h] BYREF
  std::_Ref_count_base *v10; // [rsp+40h] [rbp-98h]
  _QWORD v11[8]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v12[80]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v13; // [rsp+E8h] [rbp+10h] BYREF

  (*(void (__fastcall **)(_QWORD, Concurrency::details::_Task_impl_base **))(*(_QWORD *)*a1 + 16LL))(*a1, &v9);
  v13 = 0LL;
  Concurrency::details::_ContextCallback::_Capture((Concurrency::details::_ContextCallback *)&v13);
  v2 = v13 == *(_QWORD *)(*a1 + 16LL);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v13);
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(v9, *a1, 0xFFFFFFFFLL);
  }
  else
  {
    v3 = *a1 + 16LL;
    v7 = *a1;
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
      v8,
      &v9);
    try
    {
      v11[0] = &std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::`vftable';
      v11[1] = v7;
      v11[2] = v8[0];
      v11[3] = v8[1];
      v11[7] = v11;
      v4 = std::function<void (void)>::function<void (void)>((__int64)v12, (__int64)v11);
      Concurrency::details::_ContextCallback::_CallInContext(v3, v4, 0LL);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        (__int64)v11,
        v5);
    }
    catch ( ... )
    {
      v6 = v9;
      __ExceptionPtrCreate(&v7);
      __ExceptionPtrCurrentException(&v7);
      Concurrency::details::_Task_impl_base::_CancelWithException(v6, (const struct std::exception_ptr *)&v7);
      __ExceptionPtrDestroy(&v7);
    }
  }
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
}
