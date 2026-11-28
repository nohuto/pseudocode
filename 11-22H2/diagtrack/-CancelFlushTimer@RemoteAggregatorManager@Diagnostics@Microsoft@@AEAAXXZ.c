/*
 * XREFs of ?CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011439C
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113A6C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::CancelFlushTimer(PTP_TIMER *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx

  v1 = (struct _Mtx_internal_imp_t *)(this + 172);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 172));
  SetThreadpoolTimer(this[183], 0LL, 0, 0);
  *((_BYTE *)this + 1456) = 0;
  _Mtx_unlock(v1);
}
