/*
 * XREFs of ??$MakePoolPtrNP@U_NDIS_SG_DMA_BLOCK@@@@YA?AV?$unique_ptr@U_NDIS_SG_DMA_BLOCK@@U?$KFreePoolNP@U_NDIS_SG_DMA_BLOCK@@@@@wistd@@K@Z
 * Callers:
 *     ndisRegisterScatterGatherDmaForGenericObject
 * Callees:
 *     memset
 */

_QWORD *__fastcall MakePoolPtrNP<_NDIS_SG_DMA_BLOCK>(_QWORD *a1)
{
  PVOID Pool2; // rax
  PVOID v3; // rcx
  PVOID v4; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'bdDN');
  v3 = 0LL;
  v4 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0xB0uLL);
    v3 = v4;
  }
  *a1 = v3;
  return a1;
}
