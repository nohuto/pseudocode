/*
 * XREFs of Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callers:
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callees:
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z
 *     ??0scheduler_ptr@Concurrency@@QEAA@$$QEAU01@@Z
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z
 *     ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4)
{
  char v8; // bl
  __int64 v9; // rdi
  pplx::details::_RefCounterBase *v10; // rcx
  __int64 *scheduler; // rax
  char v12; // bl
  struct Concurrency::scheduler_ptr *v13; // rax
  int v15; // [rsp+20h] [rbp-A9h]
  __int64 v16[3]; // [rsp+50h] [rbp-79h] BYREF
  _QWORD v17[3]; // [rsp+68h] [rbp-61h] BYREF
  _QWORD v18[3]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v19[24]; // [rsp+98h] [rbp-31h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+B0h] [rbp-19h] BYREF

  v8 = 0;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( *(_BYTE *)(a4 + 33) )
  {
    v9 = *(_QWORD *)(a4 + 24);
    v8 = 1;
    v10 = (pplx::details::_RefCounterBase *)v9;
    if ( v9 )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 1u);
    }
    else
    {
      v9 = 2LL;
    }
  }
  else
  {
    v9 = 0LL;
    v10 = (pplx::details::_RefCounterBase *)a2;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    if ( v10 )
    {
      pplx::details::_RefCounterBase::_Release(v10);
    }
  }
  if ( *(_BYTE *)(a4 + 34) )
  {
    scheduler = Concurrency::task_options::get_scheduler((__int64 *)a4, v18);
    v12 = v8 | 2;
  }
  else
  {
    scheduler = Concurrency::details::_Task_impl_base::_GetScheduler(*a1, v17);
    v12 = v8 | 4;
  }
  Concurrency::scheduler_ptr::scheduler_ptr(v16, scheduler);
  if ( (v12 & 4) != 0 )
  {
    v12 &= ~4u;
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)v17);
  }
  if ( (v12 & 2) != 0 )
  {
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)v18);
  }
  v13 = Concurrency::scheduler_ptr::scheduler_ptr(
          (Concurrency::scheduler_ptr *)v19,
          (const struct Concurrency::scheduler_ptr *)v16);
  Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0(
    a1,
    a2,
    a3,
    v9,
    v15,
    v13);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)v16);
  return a2;
}
