/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QEAAXJ@Z
 * Callers:
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync_::_Init
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

void __fastcall Concurrency::details::_Task_impl<long>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        int a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx

  v2 = (Concurrency::details::_Task_impl_base *)((char *)this + 32);
  *((_DWORD *)this + 92) = a2;
  std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  if ( *((_DWORD *)this + 2) == 4 )
  {
    _Mtx_unlock(v2);
  }
  else
  {
    *((_DWORD *)this + 2) = 3;
    _Mtx_unlock(v2);
    std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 208));
    if ( *((int *)this + 78) < 2 )
    {
      *((_DWORD *)this + 78) = 2;
    }
    _Cnd_broadcast((Concurrency::details::_Task_impl_base *)((char *)this + 136));
    _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 208));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
}
