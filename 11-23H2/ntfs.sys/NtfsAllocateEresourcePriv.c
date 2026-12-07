/*
 * XREFs of NtfsAllocateEresourcePriv
 * Callers:
 *     NtfsAddPagingIoToFcb
 *     NtfsCreateScb
 *     TxfCreateTxfFcb
 * Callees:
 *     <none>
 */

_ERESOURCE *NtfsAllocateEresourcePriv()
{
  KIRQL v0; // al
  int v1; // edx
  _ERESOURCE *PoolWithTag; // rbx

  v0 = KeAcquireQueuedSpinLock(0xCuLL);
  v1 = dword_1C00A8038;
  if ( dword_1C00A8038 )
  {
    --dword_1C00A8038;
    PoolWithTag = (_ERESOURCE *)*((_QWORD *)qword_1C00A8048 + (unsigned int)(v1 - 1));
    KeReleaseQueuedSpinLock(0xCuLL, v0);
  }
  else
  {
    KeReleaseQueuedSpinLock(0xCuLL, v0);
    PoolWithTag = (_ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x68uLL, 'rftN');
    ExInitializeResourceLite(PoolWithTag);
    ++dword_1C00A8040;
  }
  return PoolWithTag;
}
