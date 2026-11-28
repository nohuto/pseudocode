/*
 * XREFs of ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800FE390
 * Callers:
 *     _lambda_773e7327a89b067f23058d22c168d4ca_::operator() @ 0x1800FA220 (_lambda_773e7327a89b067f23058d22c168d4ca_--operator().c)
 *     wil::ResultFromException__lambda_2d48a2cee78a2eead17f889c0f627c38___ @ 0x1800FB3B0 (wil--ResultFromException__lambda_2d48a2cee78a2eead17f889c0f627c38___.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18008C6C8 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800FE430 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

_QWORD *__fastcall Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(
        __int64 a1,
        _QWORD *a2)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]

  if ( !*(_QWORD *)a1 )
  {
    std::exception::exception(
      (std::exception *)&pExceptionObject,
      "This function cannot be called on a default constructed task");
    pExceptionObject = &std::logic_error::`vftable';
    throw (Concurrency::invalid_operation *)&pExceptionObject;
  }
  if ( (unsigned int)Concurrency::details::_Task_impl_base::_Wait() == 2 )
  {
    pExceptionObject = &std::logic_error::`vftable';
    v6 = 0LL;
    throw (Concurrency::task_canceled *)&pExceptionObject;
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a2,
    (_QWORD *)(*(_QWORD *)a1 + 368LL));
  return a2;
}
