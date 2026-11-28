/*
 * XREFs of Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1800A6CB4
 * Callers:
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1800A7390 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18009C8B3 (_CxxThrowException_0.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0 @ 0x1800A6E10 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0.c)
 *     ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18017C3F0 (--1-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180231C70 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@$$QEAU01@@Z @ 0x180231D58 (--0scheduler_ptr@Concurrency@@QEAA@$$QEAU01@@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x180231D94 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x18023C764 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D728 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x18023F054 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
pplx::details::_RefCounterBase *__fastcall Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___(
        _QWORD *a1,
        pplx::details::_RefCounterBase *a2,
        int a3,
        __int64 a4)
{
  char v8; // bl
  volatile signed __int32 *v9; // rdi
  pplx::details::_RefCounterBase *v10; // rcx
  __int64 scheduler; // rax
  char v12; // bl
  struct Concurrency::scheduler_ptr *v13; // rax
  int v15; // [rsp+20h] [rbp-A9h]
  _BYTE v16[24]; // [rsp+50h] [rbp-79h] BYREF
  _BYTE v17[24]; // [rsp+68h] [rbp-61h] BYREF
  _BYTE v18[24]; // [rsp+80h] [rbp-49h] BYREF
  char v19[24]; // [rsp+98h] [rbp-31h] BYREF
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
    v9 = *(volatile signed __int32 **)(a4 + 24);
    v8 = 1;
    v10 = (pplx::details::_RefCounterBase *)v9;
    if ( v9 )
      _InterlockedExchangeAdd(v9 + 2, 1u);
    else
      LODWORD(v9) = 2;
  }
  else
  {
    LODWORD(v9) = 0;
    v10 = a2;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    if ( v10 )
      pplx::details::_RefCounterBase::_Release(v10);
  }
  if ( *(_BYTE *)(a4 + 34) )
  {
    scheduler = Concurrency::task_options::get_scheduler(a4, v18);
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
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(v17);
  }
  if ( (v12 & 2) != 0 )
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(v18);
  v13 = (struct Concurrency::scheduler_ptr *)Concurrency::scheduler_ptr::scheduler_ptr(
                                               (Concurrency::scheduler_ptr *)v19,
                                               (const struct Concurrency::scheduler_ptr *)v16);
  Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0(
    (int)a1,
    (int)a2,
    a3,
    (int)v9,
    v15,
    v13);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(v16);
  return a2;
}
