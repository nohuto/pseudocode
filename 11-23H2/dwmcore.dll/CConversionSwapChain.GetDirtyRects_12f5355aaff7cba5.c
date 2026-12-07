/*
 * XREFs of ?GetDirtyRects@CConversionSwapChain@@$4PPPPPPPM@DFI@EBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDirtyRects@CConversionSwapChain@@UEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 */

__int64 __fastcall CConversionSwapChain::GetDirtyRects(__int64 a1, _QWORD *a2)
{
  return CConversionSwapChain::GetDirtyRects(a1 - *(int *)(a1 - 4) - 856, a2);
}
