/*
 * XREFs of ??1task_options@Concurrency@@QEAA@XZ @ 0x1800ACB24
 * Callers:
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1800AC1F4 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     _Concurrency::create_task_Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$0 @ 0x18034C947 (_Concurrency--create_task_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnost.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800AC000 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1801431E0 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_options::~task_options(Concurrency::details::_RefCounter **this)
{
  __int64 (__fastcall ***v2)(); // rcx

  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(this + 8);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)(this + 4));
  Concurrency::cancellation_token::_Clear(this + 3);
  v2 = (__int64 (__fastcall ***)())this[1];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
