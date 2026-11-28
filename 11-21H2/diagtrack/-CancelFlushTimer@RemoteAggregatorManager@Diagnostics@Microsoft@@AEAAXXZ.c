/*
 * XREFs of ?CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015FCFC
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F23C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::CancelFlushTimer(PTP_TIMER *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx

  v1 = (struct _Mtx_internal_imp_t *)(this + 170);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 170));
  SetThreadpoolTimer(this[181], 0LL, 0, 0);
  *((_BYTE *)this + 1440) = 0;
  _Mtx_unlock(v1);
}
