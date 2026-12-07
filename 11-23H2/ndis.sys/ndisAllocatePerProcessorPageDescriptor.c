/*
 * XREFs of ndisAllocatePerProcessorPageDescriptor
 * Callers:
 *     ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisInitializePerProcessorSlotAllocator@@YAXXZ
 * Callees:
 *     ?ndisAllocateNumaStripedPages@@YAPEAXXZ
 *     memset
 */

_DWORD *ndisAllocatePerProcessorPageDescriptor()
{
  unsigned int v0; // edi
  unsigned __int64 NumaStripedPages; // rax
  _DWORD *Pool2; // rbx
  unsigned int *v3; // rdx
  _DWORD *result; // rax

  v0 = 0;
  if ( !KeGetCurrentIrql() )
  {
    NumaStripedPages = ndisAllocateNumaStripedPages();
    Pool2 = (_DWORD *)NumaStripedPages;
    if ( NumaStripedPages )
    {
      memset((void *)(NumaStripedPages + 4096), 0, ndisMaxNumberOfProcessors << 12);
      goto LABEL_4;
    }
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, (ndisMaxNumberOfProcessors + 1) << 12, 'maDN');
  if ( !Pool2 )
  {
    return 0LL;
  }
LABEL_4:
  v3 = Pool2 + 5;
  do
  {
    *v3++ = ++v0 | 0xFE000000;
  }
  while ( v0 < 0x1FF );
  Pool2[516] = -16777217;
  result = Pool2;
  Pool2[4] = -33554432;
  return result;
}
