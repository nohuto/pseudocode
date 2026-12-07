/*
 * XREFs of ?_Xlen@?$deque@V?$shared_ptr@VWorkItem@CWorkFifo@@@std@@V?$allocator@V?$shared_ptr@VWorkItem@CWorkFifo@@@std@@@2@@std@@CAXXZ
 * Callers:
 *     ?_Growmap@?$deque@V?$shared_ptr@VWorkItem@CWorkFifo@@@std@@V?$allocator@V?$shared_ptr@VWorkItem@CWorkFifo@@@std@@@2@@std@@AEAAX_K@Z
 * Callees:
 *     <none>
 */

void __noreturn std::deque<std::shared_ptr<CWorkFifo::WorkItem>>::_Xlen()
{
  std::_Xlength_error((__int64)"deque<T> too long");
}
