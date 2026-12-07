/*
 * XREFs of HalpBlkInitializeVirtualAddressSpace
 * Callers:
 *     HalpBlkInitSystem
 * Callees:
 *     HalpBlkAllocatePageTablePage
 *     HalpBlkAllocateShadowCode
 *     HalpBlkAllocateShadowData
 *     HalpBlkShadowApic
 *     HalpBlkShadowStartupBlock
 *     HalpMap
 */

__int64 HalpBlkInitializeVirtualAddressSpace()
{
  unsigned __int64 PageTablePage; // rbx
  __int64 result; // rax
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rax

  PageTablePage = HalpBlkAllocatePageTablePage(1);
  if ( !PageTablePage )
  {
    return 3221225495LL;
  }
  v2 = HalpBlkAllocatePageTablePage(1);
  v3 = HalpMap(PageTablePage, 1u, 1u, 1, 4u);
  if ( !v3 )
  {
    return 3221225495LL;
  }
  HalpBlkRootPageTablePa = PageTablePage;
  HalpBlkTiledMemoryMapPa = v2;
  HalpBlkPageTableVaWindow = v3;
  result = HalpBlkAllocateShadowCode();
  if ( (int)result >= 0 )
  {
    result = HalpBlkAllocateShadowData();
    if ( (int)result >= 0 )
    {
      result = HalpBlkShadowApic();
      if ( (int)result >= 0 )
      {
        return HalpBlkShadowStartupBlock();
      }
    }
  }
  return result;
}
