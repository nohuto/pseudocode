/*
 * XREFs of ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x180197114
 * Callers:
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800636A0 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(_QWORD *a1, char a2)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  __int64 v5; // rbx

  v2 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 40));
  if ( a2 == 2 )
    v5 = ++a1[52];
  else
    v5 = ++a1[51];
  _Mtx_unlock(v2);
  return v5;
}
