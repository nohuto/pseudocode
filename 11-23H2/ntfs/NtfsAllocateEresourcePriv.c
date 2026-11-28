/*
 * XREFs of NtfsAllocateEresourcePriv @ 0x1C00349D8
 * Callers:
 *     NtfsAddPagingIoToFcb @ 0x1C00E2D08 (NtfsAddPagingIoToFcb.c)
 *     TxfCreateTxfFcb @ 0x1C0135114 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 * Callees:
 *     <none>
 */

struct _ERESOURCE *NtfsAllocateEresourcePriv()
{
  KIRQL v0; // al
  int v1; // edx
  struct _ERESOURCE *PoolWithTag; // rbx

  v0 = KeAcquireQueuedSpinLock(0xCuLL);
  v1 = dword_1C00A8038;
  if ( dword_1C00A8038 )
  {
    --dword_1C00A8038;
    PoolWithTag = (struct _ERESOURCE *)*((_QWORD *)qword_1C00A8048 + (unsigned int)(v1 - 1));
    KeReleaseQueuedSpinLock(0xCuLL, v0);
  }
  else
  {
    KeReleaseQueuedSpinLock(0xCuLL, v0);
    PoolWithTag = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x68uLL, 0x7266744Eu);
    ExInitializeResourceLite(PoolWithTag);
    ++dword_1C00A8040;
  }
  return PoolWithTag;
}
