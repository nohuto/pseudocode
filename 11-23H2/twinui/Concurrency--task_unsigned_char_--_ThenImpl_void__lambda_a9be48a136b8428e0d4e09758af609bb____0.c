/*
 * XREFs of Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0 @ 0x1800A6CC0
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1800A6B64 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18009C763 (_CxxThrowException_0.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1800A73E8 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e.c)
 *     ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18017BE80 (--1-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ??0?$task@E@Concurrency@@QEAA@XZ @ 0x180231300 (--0-$task@E@Concurrency@@QEAA@XZ.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180231700 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x180231824 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18023B5C0 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18023D52C (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        struct Concurrency::scheduler_ptr *a6)
{
  __int64 v6; // rsi
  struct Concurrency::details::_ContinuationTaskHandleBase *v10; // rbx
  __int64 v11; // rax
  Concurrency::details::_Task_impl_base *v12; // rsi
  void *v13; // rax
  _BYTE v15[24]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+68h] [rbp-80h] BYREF

  v6 = a4;
  v10 = 0LL;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( !a4 )
    v6 = *((_QWORD *)*a1 + 14);
  Concurrency::task<unsigned char>::task<unsigned char>(a2);
  v11 = Concurrency::scheduler_ptr::scheduler_ptr((Concurrency::scheduler_ptr *)v15, a6);
  Concurrency::task<void>::_CreateImpl(a2, v6, v11);
  *(_BYTE *)(*(_QWORD *)a2 + 20LL) = *((_BYTE *)*a1 + 20) != 0;
  *(_BYTE *)(*(_QWORD *)a2 + 21LL) = 0;
  *(_BYTE *)(*(_QWORD *)a2 + 22LL) = 0;
  v12 = *a1;
  v13 = operator new(0x60uLL);
  if ( v13 )
    v10 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_(
                                                                        v13,
                                                                        a1,
                                                                        a2,
                                                                        a3);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v12, v10);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(a6);
  return a2;
}
