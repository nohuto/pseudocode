/*
 * XREFs of ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 * Callers:
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 * Callees:
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl_base::_ScheduleContinuationTask(
        Concurrency::details::_Task_impl_base *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  struct Concurrency::details::_ContinuationTaskHandleBase *v2; // rbx
  int v4; // r8d
  __int64 v5; // rdx
  _QWORD v6[8]; // [rsp+20h] [rbp-58h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((__int64)this + 352, (__int64)a2);
  v4 = *((_DWORD *)v2 + 9);
  if ( *((_QWORD *)v2 + 2) )
  {
    if ( v4 != -1 )
    {
      v4 = 16;
      *((_DWORD *)v2 + 9) = 16;
    }
    v6[0] = &std::_Func_impl_no_alloc<_lambda_2fa3e3d11fb97352afa77a4a13bfb543_,void,>::`vftable';
    v6[1] = v2;
    v6[7] = v6;
    Concurrency::details::_ScheduleFuncWithAutoInline((__int64)v6, v4);
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
      (__int64)v6,
      v5);
  }
  else
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(this, (__int64 (__fastcall ***)(_QWORD, __int64))v2, v4);
  }
}
