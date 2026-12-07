/*
 * XREFs of ?TimerCallback@CSerialWorkQueue@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSerialWorkQueue::TimerCallback(PTP_CALLBACK_INSTANCE Instance, _QWORD *Context, PTP_TIMER Timer)
{
  __int64 v4; // rdi

  v4 = Context[3];
  std::_Mutex_base::lock((std::_Mutex_base *)(v4 + 88));
  if ( !std::_Atomic_storage<bool,1>::load(v4 + 80) )
  {
    std::_Func_class<void,>::operator()(Context[1]);
  }
  _Mtx_unlock((_Mtx_t)(v4 + 88));
}
