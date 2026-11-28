/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x18021CEB0
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@JU?$_ContinuationTaskHandle@_NJV_lambda_66245eb3d693b9d5bb84f3da8b8606f0_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x180219100 (--$_InvokeBridge@U-$_PPLTaskHandle@JU-$_ContinuationTaskHandle@_NJV_lambda_66245eb3d693b9d5bb84f.c)
 * Callees:
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1802259DC (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5_ea_1802259DC.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()(
        __int64 a1)
{
  __int64 v1; // rsi
  _RTL_CRITICAL_SECTION *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  Concurrency::details::_Task_impl_base *v7; // rbx
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 40));
  v2 = (_RTL_CRITICAL_SECTION *)(v1 + 40);
  if ( *(_DWORD *)(v1 + 16) == 4 )
  {
    LeaveCriticalSection(v2);
  }
  else
  {
    *(_DWORD *)(v1 + 16) = 1;
    LeaveCriticalSection(v2);
    try
    {
      Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue();
    }
    catch ( pplx::task_canceled )
    {
      v3 = *(_QWORD *)(a1 + 40);
      v4 = v3 + 24;
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 8LL))(
        v3,
        v4,
        0LL,
        0LL,
        v3 + 24);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      v5 = *(_QWORD *)(a1 + 40);
      v6 = v5 + 24;
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v5 + 8LL))(
        v5,
        v6,
        0LL,
        0LL,
        v5 + 24);
      return;
    }
    catch ( ... )
    {
      v7 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
      __ExceptionPtrCreate(v8);
      __ExceptionPtrCurrentException(v8);
      Concurrency::details::_Task_impl_base::_CancelWithException(v7, (const struct std::exception_ptr *)v8);
      __ExceptionPtrDestroy(v8);
    }
  }
}
